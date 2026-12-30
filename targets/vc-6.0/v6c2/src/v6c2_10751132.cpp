// 0x10751132 OPEN flags=/O2 /Gr /Ow size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; int f18; };
S1 *fn_1076327b(int);
int fn_10763ce0(S1 *, int);
int fn_10702130(S1 *, int, int);

void fn_10751132(int a)
{
    S1 *v1;

    for (v1 = fn_1076327b(a); v1; v1 = fn_1076327b(a)) {
        if (v1->f4 == 0x167) {
            fn_10702130(v1, v1->f18, fn_10763ce0(v1, v1->f18));
            v1->f4 = 0x15b;
        }
    }
}
