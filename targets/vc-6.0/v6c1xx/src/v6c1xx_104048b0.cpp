// 0x104048b0 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { unsigned int f0; S2 *f4; };
struct S3 { S1 *f0; };
struct S4 { int unk0[135]; short unk21c; char f21e; };
extern S4 *g_104d1534;

S1 *fn_104048b0(S2 *p1, int p2)
{
    S1 *v1;
    char v0;
    char v6;

    for (; p1 != 0; p1 = p1->f4) {
        if (p1->f0 == p2) {
            v1 = (S1 *)((int)p1 - 8);
            if (!(((*(char *)((char *)p1 - 8) & 0x1f) != 0x1a) || (g_104d1534->f21e != 0))) {
                if ((v6 = v1->f14->f0->f0_0) == 0x10) {
                    return v1;
                }
                if (v6 != 7) {
                    if ((v6 == 6) || (v6 == 0x11) || ((v6 == 8) || (v6 == 0x1b)) || ((v6 == 0x1a) && (((v0 = v1->f14->f0->f14->f0->f0_0) == 0x10) || (v0 == 7) || ((v0 == 6) || (v0 == 0x11) || ((v0 == 8) || (v0 == 0x1b)))))) {
                        return v1;
                    }
                    do {
                        v1 = v1->f14->f0;
                    } while (v1->f0_0 == 0x1a);
                }
            }
            return v1;
        }
    }
    return 0;
}
