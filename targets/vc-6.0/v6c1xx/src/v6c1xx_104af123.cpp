// 0x104af123 MATCH flags=/O2 size=90
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S2 { int unk0[9]; S3 *f24; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; S4 *f10; };
struct S4 { unsigned short f0; short unk2; int unk4; int f8; };
struct S5 { unsigned short f0; short unk2; int unk4; int f8; };
int fn_1041df06(int, S2 *);

int fn_104af123(S2 *p1)
{
    S4 *v1;
    Short v4;
    Short v3;
    S5 *v2 = p1->f24->f8;

    v4.i = 0;
    v1 = p1->f24->f10;
    for (v3.i = 0; ; v4.i = 0) {
        if (v2 && (v2->f0 > 0)) {
            return fn_1041df06(((int *)v2->f8)[v4.i], p1);
        }
        if (!v1) {
            break;
        }
        if (v3.i >= v1->f0) {
            return 0;
        }
        v2 = ((S1 *)*((int *)v1->f8 + v3.i))->f14;
        v3.i++;
    }
    return 0;
}
