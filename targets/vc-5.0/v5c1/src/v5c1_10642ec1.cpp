// 0x10642ec1 MATCH flags=/O2 size=93
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
int fn_1062312e(void);
int fn_10642bf9(int, int);
int fn_10643013(S1 *, int);
int fn_10643168(int, int, int, int);
int fn_1064361a(int);
int fn_1064362e(int);

int fn_10642ec1(S1 *p1, int p2)
{
    int v0;
    int v2;

    v0 = fn_1062312e();
    if (p2 == 0) {
        if (!p1) {
            return v0;
        }
        p2 = p1->f10;
    }
    if (p2) {
        fn_10643168(v0, p2, 1, 0);
    }
    fn_10642bf9(v0, fn_1064362e(v2 = fn_10643013(p1, p2)));
    fn_1064361a(v2);
    return v0;
}
