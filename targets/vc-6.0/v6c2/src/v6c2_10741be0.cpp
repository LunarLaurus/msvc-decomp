// 0x10741be0 MATCH flags=/O2 /Gr /Ow size=37
char fn_10741986(void);

short fn_10741be0(void)
{
    short v1;
    char v0;

    if (!((v0 = fn_10741986()) & -0x80)) {
        v1 = v0;
        goto out;
    }
    v1 = (fn_10741986() & -0xff01) | ((v0 & 0x7f) << 8);
out:
    return v1;
}
