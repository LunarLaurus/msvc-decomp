// 0x1043235c OPEN flags=/O2 size=149
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { short unk0; unsigned char f2; unsigned char f3_0 : 2; unsigned char f3_2 : 1; unsigned char f3_3 : 5; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; void fn_1043235c(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 1; unsigned char f3e_2 : 1; unsigned char f3e_3 : 5; unsigned char f3f_0 : 1; unsigned char f3f_1 : 6; unsigned char f3f_7 : 1; };
struct S4 { int unk0[9]; S5 *f24; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; int unk28; int unk2c; int unk30; int unk34; int unk38; short unk3c; char f3e_0 : 3; unsigned char f3e_3 : 1; unsigned char f3e_4 : 4; };
extern int g_104d1bcc;
extern int g_104d2104;
extern int g_104dcb98;
S4 *fn_1042522d(S2 *);
int fn_104504b4(S4 *, S2 *);

void S2::fn_1043235c(void)
{
    S5 *v0;
    S4 *v5;
    S3 *v8;

    if (this->f24->f3e_0) {
        if (this->f24->f3f_0) {
            return;
        }
        if (this->f24->f3f_7) {
            (v8 = this->f24)->f20 = (v0 = fn_1042522d(this)->f24)->f20;
            v8->f24 = v0->f24;
            this->f2 |= 4;
            return;
        }
        if (this->f24->f3e_2 || (((g_104d2104 >= 0) && (((S1 *)*(int *)((int)&g_104dcb98 + g_104d2104 * 32))->f8 == this->f8)) || this->f3_2 || ((g_104d1bcc & 0x200000) || (g_104d1bcc & 0x20))) || !(v5 = fn_1042522d(this))->f24->f3e_3) {
            return;
        }
        fn_104504b4(v5, this);
    }
}
