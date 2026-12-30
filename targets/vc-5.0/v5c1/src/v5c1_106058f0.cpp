// 0x106058f0 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
extern char g_10664970[];
extern char g_10664973;

int fn_106058f0(int a, S1 *b)
{
    int v0;
    int v1;
    int v2;

    if ((a & 0x400)) {
        if (b->f0 != 4) {
            return b->f10->f8->f24;
        }
        return b->f24;
    } else {
        if ((a & 0x200)) {
            return g_10664973;
        }
        if (!(a & 0x340)) {
            v2 = a & 0xffff;
            if (!(v2 & (-0x10))) {
                v0 = a & 0xf;
                v1 = g_10664970[v0];
                return v1;
            }
            return v2 & 0xf;
        } else {
            v0 = a & 0xf;
            v1 = g_10664970[v0];
            return v1;
        }
    }
}
