// 0x10643168 MATCH flags=/O2 size=262
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned short f0; unsigned short f2; int unk4; S2 *f8; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; S4 *f10; };
struct S3 { int unk0; int f4; };
struct S4 { unsigned short f0; };
extern S3 *g_1065e468;
extern int g_1065f4e8;
extern unsigned char g_1065f4f0;
extern int g_10664a1c;
extern int g_10664a28;
extern int g_10664a30;
extern int g_10664a38;
int fn_1062312e(void);
int fn_10642bf9(int, int);
int fn_10642c4c(int, int);
int fn_10642c64(int, int);
int fn_10642c9f(short);

int fn_10643168(int p1, S1 *p2, int p3)
{
    unsigned short v1;
    unsigned short v0;

    if (p1 == 0) {
        p1 = fn_1062312e();
    }
    if (p2) {
        v1 = p2->f2;
        if ((v0 = p2->f0) & 0x4000) {
            fn_10642c64(p1, (int)&g_10664a38);
        }
        if (v0 & 0x8000) {
            fn_10642c64(p1, (int)&g_10664a30);
        }
        if (v1 & 0x100) {
            fn_10642c64(p1, (int)&g_10664a28);
        }
        if (v1 & 0x200) {
            fn_10642c64(p1, (int)&g_10664a1c);
        }
        fn_10642bf9(p1, fn_10642c9f(v0));
        if (!((p3 == 0) && (!p2->f8 || (g_1065f4f0 & 1)))) {
            fn_10642c4c(p1, 0x20);
        }
        if (p2->f8) {
            if (p2->f8->f8 == g_1065e468) {
                g_1065f4e8 = fn_10642c9f(p2->f8->f10->f0);
                return p1 = p1;
            }
            fn_10642bf9(p1, p2->f8->f8->f4);
            if (!p3) {
                return p1;
            }
            fn_10642c4c(p1, 0x20);
        }
    }
    return p1;
}
