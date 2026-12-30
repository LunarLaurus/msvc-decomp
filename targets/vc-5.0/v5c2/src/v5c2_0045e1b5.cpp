// 0x0045e1b5 MATCH flags=/O2 /Gr /Ow size=204
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; int f1c; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; S7 *f18; };
struct S5 { S6 *f0; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
S4 *fn_00401537(int, int, int, int, int, S1 *);
S3 *fn_004015d6(int);
S1 *fn_0040291d(int, int, S3 *, int, int);
S1 *fn_0040d418(int, char, int, int, S1 *, int, S1 *);
int fn_00410378(S1 *);
S1 *fn_0042a3a4(int, int, int, S3 *, int);
int fn_0044136d(int);
int fn_0044f3f1(S4 *, int, int);
void fn_00401462(void);

S1 *fn_0045e1b5(int p1, int p2, int p3, int p4, int p5, int p6, S2 *p7)
{
    int v5;
    S3 *v0;
    S1 *v1;
    int v2;
    S4 *v3;
    S1 *v6;

    (v0 = fn_004015d6(p1))->f20 += p3;
    fn_00410378(v1 = fn_0040291d(1, p4, v0, (int)fn_00401462, p6));
    p7->f0 = v2 = fn_0044136d(p4);
    v3 = fn_00401537(1, p4, v2, v1->f1c, (int)fn_00401462, v1);
    v5 = p3;
    v6 = fn_0042a3a4(0x2f, p4, p3 = fn_0044f3f1(v3, v3->f18->f14, 1), fn_004015d6(p2), v3->f0);
    v6->f18->f0->f20 += v5;
    fn_00410378(v6);
    if (p5) {
        v6 = fn_0040d418(0xf, 2, p5, v6->f1c, v6, (int)fn_00401462, v6);
    }
    return v6;
}
