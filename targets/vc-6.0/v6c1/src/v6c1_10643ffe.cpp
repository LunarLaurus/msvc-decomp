// 0x10643ffe MATCH flags=/O2 size=68
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int fn_1064bb18(S1 *); };
struct S3 { unsigned char f0; unsigned char f1_0 : 1; unsigned char f1_1 : 7; short unk2; S3 *f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
extern unsigned int g_1066d9cc;
S3 *fn_106443fe(int, int, int);

S3 *fn_10643ffe(S4 *p1)
{
    S3 *v3;

    v3 = p1->f14;
    while ((bool)((*(unsigned short *)&v3->f0 >> 7) & 1)) {
        v3 = v3->f4;
    }
    if (v3->f1_0) {
        ((S2 *)&g_1066d9cc)->fn_1064bb18((S1 *)((int)p1 + 0x34));
        return fn_106443fe(((S1 *)((int)p1 + 0x34))->f0, 0, 0);
    }
    return v3;
}
