// 0x10713c5a MATCH flags=/O2 /Gr /Ow size=121
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { int unk0[16]; int f40; int f44; int unk48[9]; short f6c; };
struct S3 { int unk0; S3 *f4; S2 *f8; };
int fn_107018fc(int, int);
int fn_10702230(int, int);
int fn_10702317(int, int);

void fn_10713c5a(int p1, S1 *p2, S2 *p3, int p4)
{
    int v2;
    S3 *v3 = p2->f8;
    S2 *v1;

    while (v3 != 0) {
        if ((v1 = v3->f8) != p3) {
            if (fn_10702317(p4, v2 = v1->f6c) != 0) {
                goto L10713cbc;
            }
            fn_10702230(v1->f40, p1);
            fn_10702230(v1->f44, p1);
            fn_107018fc(p4, v2);
            fn_10713c5a(p1, (S1 *)v1, p3, p4);
        }
L10713cbc:
        v3 = v3->f4;
    }
}
