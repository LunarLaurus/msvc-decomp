// 0x004192e0 OPEN flags=/O2 /Gr /Ow size=125
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; unsigned int f14; };
struct S4 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S5 { S4 *f0; int f4; };
int fn_00401537(int, short, S2 *, int, int, S1 *);
int fn_004022b4(int, S4 *, int);
int fn_0040249c(S1 *, S5 *);
int fn_00402763(S1 *, S2 *, int);
int fn_00403930(int);
int fn_00419246(int, short);
void fn_00401462(void);

void fn_004192e0(int p1, S1 *p2)
{
    S2 *v0;
    S3 *v1;
    int v2;
    unsigned short v4;
    int v5;
    S5 loc8;

    if ((6 & (1 << (v0 = p2->f1c)->f8)) && (v1 = v0->f14)->f14) {
        loc8.f4 = v1->f8;
        v2 = fn_0040249c(p2, &loc8);
        fn_00402763(p2, v0, p1);
        v4 = loc8.f0->fa;
        v5 = fn_004022b4(v2, loc8.f0, p1);
        if (v4 != 0x8000) {
            fn_00419246(v5, v4);
        }
        fn_00403930(loc8.f4);
        return;
    }
    fn_00401537(0x131, p2->fa, v0, p1, (int)fn_00401462, p2);
    fn_00402763(p2, v0, p1);
}
