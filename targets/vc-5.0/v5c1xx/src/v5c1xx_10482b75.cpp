// 0x10482b75 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { short f0; };
struct S2 { unsigned char f0; char unk1; unsigned short f2; int f4; };
int fn_10482bb0(short);

int fn_10482b75(S1 *p1, S2 *p2)
{
    int v0;

    if (p2->f4 == 0) {
        if ((p2->f0 & 0x77) != 1) {
            return 0;
        }
        if (!(p2->f2 & 0x301)) {
            return (v0 = fn_10482bb0(p1->f0)) ? (v0 & -0x301) | 0x400 : 0;
        }
    }
    return 0;
}
