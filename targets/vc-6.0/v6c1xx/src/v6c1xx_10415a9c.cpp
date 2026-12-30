// 0x10415a9c OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; char unk1; unsigned char f2_0 : 3; unsigned char f2_3 : 5; int fn_10415a9c(int); };
struct S2 { unsigned short f0; unsigned short f2; S1 *f4; int f8; int fc; };
int fn_10401000(S2 *);

int S1::fn_10415a9c(int p1)
{
    S2 loc16;
    int v0;

    if ((this->f0 & 0x83) == 0x81) {
        goto L104831bd;
    }
    for (v0 = 0x82; ; p1 |= this->f2_0) {
        loc16.fc = 0;
        loc16.f0 = v0;
        loc16.f4 = this;
        loc16.f2 = p1;
        loc16.f8 = 0;
        return fn_10401000(&loc16);
L104831bd:
        v0 = 0x86;
    }
}
