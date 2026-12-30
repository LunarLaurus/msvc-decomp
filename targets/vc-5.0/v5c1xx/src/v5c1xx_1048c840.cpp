// 0x1048c840 MATCH flags=/O2 size=187
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; unsigned char f3; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; };
struct S4 { int unk0[15]; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 1; unsigned char f3e_2 : 1; unsigned char f3e_3 : 5; unsigned char f3f_0 : 1; unsigned char f3f_1 : 7; };
struct S5 { int unk0[15]; short unk3c; unsigned char f3e_0 : 3; unsigned char f3e_3 : 1; unsigned char f3e_4 : 4; };
extern unsigned int g_104befd8;
extern int g_104c06d8;
extern int g_104cc5b4;
extern int g_104ccf7c;
extern int g_104cd538;
S3 *fn_104337ff(S2 *);
int fn_1044c7af(S3 *, S2 *);
int fn_104918e0(char, S2 *);

void fn_1048c840(S2 *p1)
{
    S2 *v1;
    S3 *v2;

    if (v1 = (S2 *)((int *)g_104cc5b4)[*(short *)((char *)p1 + 8) + 1]) {
        if (4 & v1->f3) {
            return;
        }
        if (v1->f20->f3e_0 && !v1->f20->f3f_0) {
            if (v1->f2_2) {
                fn_104918e0(0x24, p1);
                return;
            }
            if (v1->f20->f3e_2 || ((g_104cd538 >= 0) && (((S1 *)*(int *)((int)&g_104befd8 + g_104cd538 * 32))->f8 == v1->f8)) || ((0x200000 & g_104ccf7c) || (g_104ccf7c & 0x20) || !(v2 = fn_104337ff(v1))->f20->f3e_3)) {
                goto L1048c8cc;
            }
            fn_1044c7af(v2, v1);
        }
L1048c8cc:
        if (!v1->f2_2) {
            if (g_104c06d8 == 0) {
                fn_104918e0(0x1b, v1);
            }
            v1->f3 |= 4;
            return;
        }
    }
    fn_104918e0(0x24, p1);
}
