// 0x1048e913 MATCH flags=/O2 size=72
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; S3 *f4; };
struct S3 { unsigned char f0; };
S1 *fn_104213ec(int, int, int);
S2 *fn_1043d3d1(S1 *);
int fn_1044351d(int);

S1 *fn_1048e913(int p1)
{
    S1 *v0;

    if ((v0 = fn_104213ec(0x37, p1, fn_1044351d((int)&p1)))->f4) {
        if (!v0->f4->f4 || ((v0->f4->f4->f0 & 0x77) != 2)) {
            return v0;
        }
        v0->f4 = fn_1043d3d1(v0);
    }
    return v0;
}
