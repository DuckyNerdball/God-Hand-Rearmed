#!/bin/bash
# deskbuild.sh <desk>: a GHR with the desk's own copies of source files (<desk>/src/kamite/...: whole files, the repo's paths) in place of the
# repo's -> <desk>/GHR, in seconds. build/port is only read. For helpers that work beside each other.
set -e
D=$(realpath "$1"); R=$(realpath "$(dirname "$0")/../.."); cd $R/build/port; mkdir -p $D/obj
link=$(ninja -t commands bin/GHR | tail -1)
for f in $(cd $D/src && find . -name '*.cpp' | sed 's|^\./||'); do
  o=src/CMakeFiles/kamite.dir/$f.o; n=$D/obj/$(echo $f | tr / _).o
  if [ ! -f $n ] || [ -n "$(find $D/src -newer $n -type f | head -1)" ]; then
    c=$(ninja -t commands $o | tail -1 | sed "s|-I$R/src |-I$D/src -I$R/src |; s|-c $R/src/$f|-c $D/src/$f|; s|-o $o|-o $n|; s|-MF [^ ]*|-MF $n.d|")
    echo "compile $f"; bash -c "$c" 2>&1 | grep -E 'error|note' | head -20
    [ -f $n ] || exit 1
  fi
  link=${link//$o /$n }
done
link=$(echo "$link" | sed "s|-o bin/GHR|-o $D/GHR|"); bash -c "${link%%&& :}" 2>&1 | grep -v '^$' | tail -5; ls -la $D/GHR
for x in GHR.ini controls.ini game_data memcards mc0 mc1 resources recomplauncher.json cache; do [ -e $D/$x ] || ln -s $R/build/port/bin/$x $D/$x 2>/dev/null || true; done
