// 0x10408334 OPEN flags=/O2 size=159
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int unk0; int unk4; int unk8; int unkc; S5 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S3 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int fc; S6 *f10; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; short f14; };
struct S5 { S7 *f0; };
struct S6 { S8 *f0; };
struct S7 { unsigned int f0; };
struct S8 { S9 *f0; };
struct S9 { int unk0; int unk4; S4 *f8; };
extern int g_104c0808;
extern int g_104cc5b4;
extern int g_104cd538;
S4 *fn_10426811(void);

S4 *fn_10408334(S3 *p1, int p2)
{
    int v1;
    S4 *v6;
    S3 *v4;

    if (((v1 = p1->fc) != 0 ? v1 - 8 : 0) != 0) {
        if ((v1 ? (S1 *)(v1 - 8) : 0)->f10->f0->f0 && (!v1 ? 0 : (S2 *)(v1 - 8))->f10) {
            p1 = v4 = v1 ? (S3 *)(v1 - 8) : 0;
        }
    }
    return p1->f0 != 0x12 ? g_104cd538 >= 0 ? (g_104c0808 != 0) || (p2 != 0) ? 0 : fn_10426811() : 0 : !(v6 = p1->f10 ? p1->f10->f0->f0->f8 : fn_10426811()) || (v6->f0 == 0x17) ? 0 : v6->f0 != 4 ? (S4 *)((int *)g_104cc5b4)[v6->f14 + 1] : v6;
}
