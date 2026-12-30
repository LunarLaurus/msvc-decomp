// 0x106268fc OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; char f20; };
struct S2 { S1 *f0; };
struct S3 { int f0; };
extern char g_1065db4c;
int fn_10621803(int, S2 *, S3 *);
int fn_10604d5b(int, int, int, S1 *);
int fn_1064244b(int, int, S1 *);

void fn_106268fc(int a, int b)
{
    S1 *v0;
    S2 loc0;
    S3 loc1;

    loc0.f0 = 0;
    loc1.f0 = 0;
    if (fn_10621803(b, &loc0, &loc1)) {
        v0 = loc0.f0;
        if (!v0) {
            return;
        }
        if ((v0->f20 & 7) == 4) {
            if (g_1065db4c) {
                fn_10604d5b(4, 0xdd, a, v0);
                return;
            }
            fn_1064244b(0x5d, a, v0);
            return;
        } else {
            return;
        }
    } else {
        return;
    }
}
