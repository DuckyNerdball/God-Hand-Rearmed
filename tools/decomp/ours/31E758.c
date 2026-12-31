// The decomp's C (libgcc's double compare), with the jumps back the original has.
/* ee-2.9-991111 matched TU. */

/* ee-2.9-991111; libgcc fp-bit.c :: __fpcmp_parts (double variant), verbatim. */

typedef unsigned long fractype;

typedef enum
{
  CLASS_SNAN,
  CLASS_QNAN,
  CLASS_ZERO,
  CLASS_NUMBER,
  CLASS_INFINITY
} fp_class_type;

typedef struct
{
  fp_class_type class;
  unsigned int sign;
  int normal_exp;
  union
    {
      fractype ll;
      unsigned int l[2];
    } fraction;
} fp_number_type;

#define isnan(x)  ((x)->class == CLASS_SNAN || (x)->class == CLASS_QNAN)
#define isinf(x)  (((x)->class ^ CLASS_INFINITY) == 0)
#define iszero(x) (((x)->class ^ CLASS_ZERO) == 0)

int
__fpcmp_parts_d (fp_number_type * a, fp_number_type * b)
{
  if (isnan (a) || isnan (b))
    {
      return 1;			/* how to indicate unordered compare? */
    }
  if (isinf (a) && isinf (b))
    {
      return b->sign - a->sign;
    }
  /* but not both... */
  // the original has each of the three answers once; later paths jump back to them (which costs cycles)
  if (isinf (a))
    {
    by_sign_of_a:
      return a->sign ? -1 : 1;
    }
  if (isinf (b))
    {
      return b->sign ? 1 : -1;
    }
  if (iszero (a) && iszero (b))
    {
      return 0;
    }
  if (iszero (a))
    {
      return (b->sign == 0) ? -1 : 1;
    }
  if (iszero (b))
    {
      goto by_sign_of_a;
    }
  /* now both are "normal". */
  if (a->sign != b->sign)
    {
    a_greater:
      return a->sign ? -1 : 1;
    }
  /* same sign; exponents? */
  if (a->normal_exp > b->normal_exp)
    {
      goto a_greater;
    }
  if (a->normal_exp < b->normal_exp)
    {
    a_less:
      return a->sign ? 1 : -1;
    }
  /* same exponents; check size. */
  if (a->fraction.ll > b->fraction.ll)
    {
      goto a_greater;
    }
  if (a->fraction.ll < b->fraction.ll)
    {
      goto a_less;
    }
  /* after all that, they're equal. */
  return 0;
}
