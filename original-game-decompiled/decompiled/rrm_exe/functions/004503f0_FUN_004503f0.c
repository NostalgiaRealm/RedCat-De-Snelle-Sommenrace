
/* ==== FUN_004503f0 @ 004503f0 ==== 
 * signature: longlong __stdcall FUN_004503f0(uint param_1, int param_2, uint param_3, int param_4)
 * body: 004503f0-00450423
 */

longlong FUN_004503f0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}


