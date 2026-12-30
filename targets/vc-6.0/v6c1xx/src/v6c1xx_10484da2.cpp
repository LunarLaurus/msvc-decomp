// 0x10484da2 MATCH flags=/O2 size=70
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int f4; int f8; int fc; };
S2 *fn_10430303(int);

S2 *fn_10484da2(int p1)
{
    unsigned int v2;
    S2 *v0;

    if ((v0 = fn_10430303(p1)) == 0) {
        return 0;
    }
    for (v2 = v0->fc - 1; v2 > v0->f8; v2--, v0->fc--) {
        if (((S1 *)(v0->f4 + v2))->f0 != 0x20) {
            goto L10484ddc;
        }
        ((S1 *)(v0->f4 + v2))->f0 = 0;
    }
L10484ddc:
    return (S2 *)(v0->f4 + v0->f8 + 1);
}
