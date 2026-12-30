// 0x004837e1 MATCH flags=/O2 /Gr /Ow size=82
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; S4 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; unsigned char f8; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S6 *f1c; };
struct S6 { S6 *f0; int f4; };
int fn_0040d418(int, char, S3 *, int, int, int, S6 *);
int fn_004369d1(S2 *, S3 *);
void fn_00401462(void);

int fn_004837e1(S1 *p1, S2 *p2)
{
    S3 *v3;
    S6 *v8;

    v3 = p2->f0;
    while (v3->f8 != 0x19) {
        v3 = v3->f0;
    }
    fn_004369d1(p2, v3);
    v8 = p1->f8->f0->f1c;
    while (v8->f4 != 0x161) {
        v8 = v8->f0;
    }
    return fn_0040d418(0x15c, 0, v3, 0, 0, (int)fn_00401462, v8);
}
