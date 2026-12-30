// 0x00402136 MATCH flags=/O1 /MD size=25
extern "C" int fn_00402136(char **list)
{
    int n;

    if (!list)
        return 0;
    for (n = 0; *list; list++)
        n++;
    return n;
}
