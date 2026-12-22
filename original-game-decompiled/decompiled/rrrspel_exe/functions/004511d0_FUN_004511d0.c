
/* ==== FUN_004511d0 @ 004511d0 ==== 
 * signature: longlong __fastcall FUN_004511d0(int param_1, uint param_2)
 * body: 004511d0-00451239
 */

longlong __fastcall FUN_004511d0(int param_1,uint param_2)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x218) == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  lVar1 = __ftol();
  return lVar1;
}


