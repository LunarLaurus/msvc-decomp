// 0x004407ec MATCH flags=/O2 /Gr /Ow size=124
struct S1;
struct S2;
struct S3;

struct S1 { int unk0; int unk4; S3 *f8; };

struct S2 {
    char pad00[0x40];
    int f40;
    int f44;
    char pad48[0x3c];
    short f6c;
};

struct S3 { int unk0; S3 *f4; S2 *f8; };

int fn_0040189f(int, int);
int fn_004019df(int, int);
int fn_0040181e(int, int);

void fn_004407ec(int p1, S1 *p2, S2 *p3, int p4)
{
    int v2;
    S3 *v3 = p2->f8;
    S2 *v1;

    while (v3 != 0) {
        if ((v1 = v3->f8) != p3) {
            if (fn_0040181e(p4, v2 = v1->f6c) != 0) {
                goto L10713cbc;
            }
            fn_004019df(v1->f40, p1);
            fn_004019df(v1->f44, p1);
            fn_0040189f(p4, v2);
            fn_004407ec(p1, (S1 *)v1, p3, p4);
        }
L10713cbc:
        v3 = v3->f4;
    }
}
