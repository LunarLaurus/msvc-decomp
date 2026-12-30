// 0x1042791b OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0[16]; unsigned char f40; };
int fn_10429392(int, S1 *, int, int);

int fn_1042791b(int p1, S1 *p2, int p3)
{
    int v0;
    int v1;

    v0 = 0;
    v1 = 1;
    goto L10427948;
    for (;;) {
        v0 = v0 + fn_10429392(p1, p2, p3, v1);
        do {
            v1 = v1 + 1;
            if (v1 > 4) {
                goto L1042795d;
            }
L10427948:
            ;
        } while (p2->f20->f40 & (1 << v1));
    }
L1042795d:
    return v0;
}
