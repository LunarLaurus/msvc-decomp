// 0x1043b752 OPEN flags=/O2 size=110
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int fn_104300e9(int, int, int, int, int); };
struct S2 { int unk0; int unk4; S3 *f8; S3 *fc; int f10; S4 *f14; int unk18; int unk1c; char unk20; unsigned char f21; int fn_1041a1ca(int); char fn_1043b752(void); };
struct S3 { int unk0; int unk4; S3 *f8; int unkc; S4 *f10; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int f10; };
extern int g_104d4700;
void fn_1043b5b6(void);

char S2::fn_1043b752(void)
{
    S4 *v1;
    S3 *v4;

    if (this->f21 != 0) {
        this->fn_1041a1ca(0);
    }
    if (v4 = this->fc) {
        for (v1 = v4->f10, this->f14 = v1; v1->f0 != 0xc6; this->f14 = v1 = v4->f10) {
            this->fc = v4->f8;
            this->f10 += 4;
            if ((v4 = this->fc) == this->f8) {
                return 0;
            }
        }
        ((S1 *)&g_104d4700)->fn_104300e9(v1->f10, 0xa, 1, (int)fn_1043b5b6, (int)&g_104d4700);
        this->f21 = 1;
        return 1;
    }
    return 0;
}
