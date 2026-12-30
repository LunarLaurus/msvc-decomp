// 0x00459c13 OPEN flags=/O2 /Gr /Ow size=98
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int f0; unsigned int f4; int f8; };
struct S3 { S3 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern S4 *g_00499bbc;
int fn_0040220a(S1 *);
S5 *fn_00457097(void);
S3 *fn_004576f2(int, int);
int fn_0045916b(int, int, S5 *, S1 *);
int fn_00487b62(S1 *);

unsigned short fn_00459c13(S1 *p1)
{
    S5 *v3;
    int v1;
    S3 *v2;
    int v4;

    p1->f4 = 0x11c;
    if (((v1 = p1->f20->f8) & 7) == 2) {
        fn_00487b62(p1);
    } else if (v2 = fn_004576f2(p1->f20->f4, p1->f20->f0)) {
        v4 = g_00499bbc->f14;
        do {
            v3 = fn_00457097();
        } while ((v2 = v2->f0) != 0);
        if (v1 & 0x80) {
            return fn_0040220a(p1);
        }
        fn_0045916b(v3->f18, v4, v3, p1);
    }
    return fn_0040220a(p1);
}
