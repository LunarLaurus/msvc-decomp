// 0x1046cf0f MATCH flags=/O2 size=67
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
S1 *fn_10411aed(int, int, int);
int fn_10419146(S1 *, int, int);
int fn_10451d7a(void);

S1 *fn_1046cf0f(S1 *p1, int p2, int p3, int p4)
{
    int v1;
    S1 *v0;

    v0 = fn_10411aed(0x3d, p4, fn_10419146(p1, p2, v1 = p1->f4));
    return fn_10411aed(0x3d, fn_10451d7a(), fn_10419146(v0, p3, p4));
}
