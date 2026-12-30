// 0x10641a5b MATCH flags=/O2 size=119
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; char f1c; };
struct S2 { S1 *f0; };
struct S3 { int f0; };
extern int g_1065eefc;
int fn_1062530c(int, S2 *, S3 *);
int fn_1060865b(int, int, int, S1 *);
int fn_106460be(int, int, S1 *);

void fn_10641a5b(int a, int b)
{
    S1 *v0;
    S2 loc0;
    S3 loc1;

    loc0.f0 = 0;
    loc1.f0 = 0;
    if (fn_1062530c(b, &loc0, &loc1)) {
        v0 = loc0.f0;
        if (v0) {
            if ((v0->f1c & 7) == 4) {
                if (g_1065eefc) {
                    fn_1060865b(4, 0xdd, a, v0);
                    return;
                }
                fn_106460be(0x5d, a, v0);
                return;
            } else {
                return;
            }
        } else {
            return;
        }
    } else {
        return;
    }
}
