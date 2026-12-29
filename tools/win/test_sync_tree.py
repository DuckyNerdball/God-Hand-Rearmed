"""Gate test of build.py's sync_tree, which carries the recompiled code into generated/.

    python -I -m unittest discover -s tools/win -p "test_*.py" -v

It matters on Windows, where a file name that changed only in case is still the same file: 13 functions renamed that
way (ADXF_ReadNw -> adxf_ReadNw) were written and then deleted as stale, and GHR.exe did not link.
"""
import contextlib
import io
import os
import shutil
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(ROOT))

import build


class SyncTree(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp)
        self.src, self.dst = self.tmp / "src", self.tmp / "dst"
        self.src.mkdir()
        self.dst.mkdir()

    def sync(self):
        with contextlib.redirect_stdout(io.StringIO()):
            build.sync_tree(self.src, self.dst)

    def files(self):
        return {p.name: p.read_text() for p in self.dst.iterdir()}

    def test_a_name_changed_only_in_case_stays(self):
        (self.dst / "ADXF_ReadNw_0x323ed8.cpp").write_text("old")
        (self.src / "adxf_ReadNw_0x323ed8.cpp").write_text("new")
        self.sync()
        self.assertEqual(self.files(), {"adxf_ReadNw_0x323ed8.cpp": "new"})

    def test_an_unchanged_file_is_not_written_and_a_stale_one_goes(self):
        for folder in (self.src, self.dst):
            (folder / "same.cpp").write_text("same")
        os.utime(self.dst / "same.cpp", (1, 1))
        (self.dst / "stale.cpp").write_text("stale")
        self.sync()
        self.assertEqual(self.files(), {"same.cpp": "same"})
        self.assertEqual((self.dst / "same.cpp").stat().st_mtime, 1)


if __name__ == "__main__":
    unittest.main()
