// 0x104a3107 MATCH flags=/O2 size=33


int fn_104a3107(int a)
{
    switch (a & 0xffff) {
    case 6:
        goto L104a3122;
    case 12:
        goto L104a3122;
    case 14:
        goto L104a3122;
    default:
        goto L104a311f;
    }
L104a311f:
    return 0;
L104a3122:
    return 1;
}
