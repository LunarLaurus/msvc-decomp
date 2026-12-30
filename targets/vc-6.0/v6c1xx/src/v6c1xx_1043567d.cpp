// 0x1043567d OPEN flags=/O2 size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; S1 *f4; S2 *f8; int fn_1040d1cd(void); int fn_1043567d(int); };
struct S2 { int unk0[9]; S3 *f24; };
struct S3 { int unk0[14]; short unk38; unsigned char f3a_0 : 6; unsigned char f3a_6 : 2; };
extern char g_104bc2ac[];

int S1::fn_1043567d(int p1)
{
    unsigned short v0;
    S1 *v1;

    if ((this->f0 & 0x8f) != 0x83) {
        v1 = this;
L10435685:
        return (bool)(((v0 = *(short *)v1) >> 7) & 1) ? v1->fn_1040d1cd() : !(v0 & 0x130) || (g_104bc2ac[v0 & 0xf] >= (unsigned int)p1) ? (bool)((v0 >> 9) & 1) ? v1->f8->f24->f3a_0 : v1->fn_1040d1cd() : g_104bc2ac[v0 & 0xf];
    }
    v1 = this;
    while (1) {
        if (((v1 = v1->f4)->f0 & 0x8f) != 0x83) {
            goto L10435685;
        }
    }
    return (bool)((0 >> 9) & 1) ? v1->f8->f24->f3a_0 : v1->fn_1040d1cd();
}
