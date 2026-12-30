// 0x00402110 MATCH flags=/O1 /MD size=38
extern "C" int fn_00402110(const char *prefix, const char *text)
{
    while (*prefix) {
        if (*prefix++ != *text++)
            return 0;
    }
    return 1;
}
