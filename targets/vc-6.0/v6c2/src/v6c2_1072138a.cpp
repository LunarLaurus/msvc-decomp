// 0x1072138a OPEN flags=/O2 /Gr /Ow size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S3 *f1c; };
struct S3 { S5 *f0; int unk4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; int unk14; S1 *f18; };
struct S4 { S4 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; S6 *f18; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern unsigned char g_10721e40[];
extern int g_107a59f8;
extern int g_107ad15c;
extern int g_107ad1b0;
int fn_10701ed1(S3 *);
int fn_10702967(S2 *, int);
unsigned int fn_1070440b(S2 *, int);
int fn_10713fd5(int, short);
int fn_1076a8ea(int, int);

void fn_1072138a(S2 *p1)
{
    S4 *v2;
    S3 *v0;
    S4 *v1;
    S4 *v7;

    v0 = p1->f1c;
    switch (p1->f4) {
    case 0x62:
    case 0x63:
        if ((v0->f8 != 1) || ((0xf000 & v0->fa) != 0x4000)) {
            return;
        }
        if ((unsigned int)v0->f18->f1c > 31) {
            for (v7 = p1->f18; v7 != 0; v7 = v7->f0) {
                if (v7->f8 == 1) {
                    if (v7->f18->f1c == v0->f18->f1c) {
                        return;
                    }
                }
            }
            fn_10702967(p1, fn_10701ed1(v0));
            return;
        }
        return;
    case 0x86:
    case 0x91:
    case 0x92:
        if (v0->f8 != 1) {
            fn_1076a8ea((int)&g_107a59f8, 0xfbb);
        }
        v1 = p1->f18;
        if (p1->f18->f8 != 1) {
            fn_1076a8ea((int)&g_107a59f8, 0xfbc);
        }
        if (!(v1->f0 && (v1->f0->f8 == 1))) {
            fn_1076a8ea((int)&g_107a59f8, 0xfbd);
        }
        if (v0->f0 == 0) {
            fn_1070440b(p1, fn_10713fd5(0x1f, v0->fa));
        }
        v0->f0->f18 = (int)&g_107ad15c;
        v0->f18 = (S1 *)&g_107ad1b0;
        if ((v2 = p1->f18)->f18->f1c != 0x1f) {
            return;
        }
        p1->f18 = v2->f0;
        p1->f18->f0 = v2;
        p1->f18->f0->f0 = 0;
        return;
    default:
        return;
    case 0x87:
    case 0x8a:
    case 0xd4:
        if (p1->f18->f0 != 0) {
            return;
        }
        fn_10702967(p1, fn_10713fd5(0x20, v0->fa));
        return;
    }
}
