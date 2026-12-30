// 0x104047bc OPEN flags=/O2 size=60
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S2 *fn_104047bc(char a); };
struct S2 { int unk0; S2 *f4; char f8; };
extern int g_104d1bc8;
extern char g_104d2d00;

S2 *S1::fn_104047bc(char a)
{
    S2 *v2;

    v2 = this->f4;
    for (;;) {
        if (!((unsigned int)v2->f8 >= 251)) {
            if (!((-6) == v2->f8)) {
L104047de:
                return v2;
            }
            if (((g_104d1bc8 & 0x10000000)) || ((!(a)) || (g_104d2d00))) {
                goto L104047de;
            }
        }
        v2 = v2->f4;
    }
}
