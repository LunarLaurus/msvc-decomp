// 0x1048db96 MATCH flags=/O2 size=124
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S2 { int f0; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; short f8; };
struct S4 { int unk0[13]; int f34; };
extern int g_104c06d8;
extern int g_104cc498;
extern int g_104cc5b4;
extern int g_104cc640;
int fn_10482ab9(S3 *);
int fn_1048523a(S1 *);

void fn_1048db96(S2 *p1)
{
    S1 *v3;
    char v2;
    S3 *v0;

    if (((v2 = *(char *)((char *)p1 - 8)) != 7) && (v2 != 8) && (v2 != 6)) {
        goto L1048dbb3;
    }
    if (*(char *)((char *)p1 - 6) & 4) {
L1048dbb3:
        if (p1->f0 != g_104cc498) {
            if (!p1->f0 || ((*(char *)((char *)p1 - 5) & 1) && (p1->f0 != g_104cc640))) {
                return;
            }
            v0 = p1->f8;
            if (g_104c06d8 != 0) {
                return;
            }
            fn_10482ab9(v0);
            if (!(v3 = (S1 *)((int *)g_104cc5b4)[v0->f8 + 1]) || (v3->f0 != 4) || (v3->f20->f34 != 0)) {
                return;
            }
            fn_1048523a(v3);
        }
    }
}
