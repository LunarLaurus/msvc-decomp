// 0x1041d99c OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; unsigned int f8; };
int fn_10413887(int, int);
int fn_104185eb(S1 *, int);
char fn_104185fc(S1 *);

int fn_1041d99c(int p1, int p2)
{
    S1 loc12;

    if (p1) {
        if (p2) {
            fn_104185eb(&loc12, p2);
            do {
                if (fn_104185fc(&loc12) != 0) {
                    p1 = fn_10413887(p1, loc12.f8);
                } else {
                    return p2 = p1;
                }
            } while (p1 != 0);
        }
        p2 = p1;
    }
    return p2;
}
