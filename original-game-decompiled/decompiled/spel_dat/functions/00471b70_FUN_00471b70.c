
/* ==== FUN_00471b70 @ 00471b70 ==== 
 * signature: longlong __fastcall FUN_00471b70(int param_1, uint param_2)
 * body: 00471b70-00471bcc
 */

longlong __fastcall FUN_00471b70(int param_1,uint param_2)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  lVar1 = __ftol();
  return lVar1;
}


