// 0x004028ef MATCH flags=/O1 /MD size=66
#include <mbstring.h>

struct Option { int unk0[4]; unsigned char *value; };
struct Pass { char *a; char *b; int unk8; unsigned char letter; int flags; int unk14[4]; };

extern "C" Pass g_0040b110[5];
inline unsigned char *find(unsigned char *s, unsigned int c) { return _mbschr(s, c); }

extern "C" void fn_004028ef(Option *o)
{
    int all = *o->value == '.';
    int i;

    for (i = 0; i < 5; i++)
        if (all || find(o->value, g_0040b110[i].letter))
            g_0040b110[i].flags &= ~1;
}
