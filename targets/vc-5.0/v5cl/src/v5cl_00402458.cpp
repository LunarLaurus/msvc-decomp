// 0x00402458 MATCH flags=/O1 /MD size=65
#include <mbstring.h>

struct Option { int unk0[4]; unsigned char *value; };
struct Pass { char *a; char *b; int unk8; unsigned char letter; int flags; int unk14[4]; };

extern "C" Pass g_004090a8[5];
inline unsigned char *find(unsigned char *s, unsigned int c) { return _mbschr(s, c); }

extern "C" void fn_00402458(Option *o)
{
    int all = *o->value == '.';
    int i;

    for (i = 0; i < 5; i++)
        if (all || find(o->value, g_004090a8[i].letter))
            g_004090a8[i].flags &= ~1;
}
