// 0x1061d6ee OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; char unk1; char f2; int fn_1061d6ee(int); };
struct S2 { short f0; short f2; S1 *f4; int f8; int fc; };
int fn_106029b6(S2 *);

int S1::fn_1061d6ee(int p1)
{
    int v0;
    S2 loc16;

    if ((this->f0 & -0x7d) == -0x7f) {
        goto L1063c8c3;
    }
    for (v0 = 0x82; ; p1 |= this->f2 & 7) {
        loc16.fc = 0;
        loc16.f4 = this;
        loc16.f0 = v0;
        loc16.f2 = p1;
        loc16.f8 = 0;
        return fn_106029b6(&loc16);
L1063c8c3:
        v0 = 0x86;
    }
}
