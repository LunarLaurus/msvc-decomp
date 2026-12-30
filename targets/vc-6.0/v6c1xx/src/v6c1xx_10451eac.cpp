// 0x10451eac OPEN flags=/O2 size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { char f0; char unk1; short unk2; S1 *f4; };
extern char g_104bc2ac[];
S1 *fn_10451d7a(void);

int fn_10451eac(void)
{
    S1 *v0;

    for (v0 = fn_10451d7a(); !(bool)(1 & (*(unsigned short *)&v0->f0 >> 7)); v0 = v0->f4) {
        return g_104bc2ac[v0->f0 & 0xf];
L104add34:
        ;
    }
    goto L104add34;
}
