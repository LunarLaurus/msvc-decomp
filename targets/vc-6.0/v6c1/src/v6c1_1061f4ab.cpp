// 0x1061f4ab OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char unk0; char f1; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char f22; };
struct S3 { S2 *f0; };
struct S4 { int f0; };
extern char g_1065db4c;
int fn_10621803(S1 *, S3 *, S4 *);
int fn_10604d5b(int, int, int, S2 *);
int fn_1064244b(int, int, S2 *);

void fn_1061f4ab(int a, S1 *b)
{
    S2 *v2;
    S3 loc0;
    S4 loc1;

    loc0.f0 = 0;
    loc1.f0 = 0;
    if ((!(((b->f1 & 7) != 5) && ((b->f1 & 7) != 3))) || (!fn_10621803(b, &loc0, &loc1))) {
        return;
    }
    v2 = loc0.f0;
    if (!v2) {
        return;
    }
    if ((v2->f0 & 0x1f) != 7) {
        if ((v2->f0 & 0x1f) != 8) {
            return;
        }
    }
    if (!((8 & v2->f22))) {
        return;
    }
    if (g_1065db4c) {
        fn_10604d5b(4, 0xe8, a, v2);
        return;
    }
    fn_1064244b(0x142, a, v2);
}
