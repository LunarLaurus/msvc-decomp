// 0x00483028 MATCH flags=/O2 /Gr /Ow size=140
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; S4 *f4; };
struct S4 { int unk0; S4 *f4; int unk8; S5 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; int f34; int unk38; int unk3c; int f40; int f44; };
struct S5 { S5 *f0; int unk4; int unk8; S7 *fc; };
struct S6 { int f0; };
struct S7 { int unk0[16]; int f40; };
int fn_00402d45(int, int);
int fn_00402d67(int, int);
int fn_00402e83(int, int);
int fn_0040820a(int, int);
int fn_00484ff9(int, int, int, int, S6 *);
unsigned char fn_00485058(int);

void fn_00483028(S1 *p1, int p2)
{
    int v0;
    S2 *v1;
    S5 *v5;
    int v8;
    S4 *v9;
    S6 loc4;

    v0 = fn_00402d67(6, p2);
    v1 = p1->f8;
    do {
        loc4.f0 = 0;
        for (v9 = v1->f4->f4; v9 != 0; v9 = v9->f4) {
            fn_00485058(v0);
            for (v5 = v9->fc; v5 != 0; v5 = v5->f0) {
                fn_0040820a(v0, v5->fc->f40);
            }
            if (fn_00402e83(v0, v8 = v9->f44) == 0) {
                fn_00402d45(v8, v0);
                fn_00484ff9(v9->f40, v9->f30, v0, v9->f34, &loc4);
            }
        }
    } while (loc4.f0 != 0);
}
