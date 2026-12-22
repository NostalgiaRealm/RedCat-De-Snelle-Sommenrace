
/* ==== FUN_0041e850 @ 0041e850 ==== 
 * signature: undefined4 __fastcall FUN_0041e850(int * param_1)
 * body: 0041e850-0041e871
 */

undefined4 __fastcall FUN_0041e850(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041e840(param_1);
  if (0 < iVar1) {
    iVar1 = FUN_0041e830((int)param_1);
    if (0 < iVar1) {
      return 0;
    }
  }
  return 1;
}


