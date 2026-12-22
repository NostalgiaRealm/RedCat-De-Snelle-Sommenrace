
/* ==== FUN_004373d0 @ 004373d0 ==== 
 * signature: undefined4 __cdecl FUN_004373d0(int param_1, int * param_2)
 * body: 004373d0-004373fa
 */

undefined4 __cdecl FUN_004373d0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0046c2a0(param_1,DAT_005005b0);
  if (iVar1 != 0) {
    *param_2 = DAT_005005b0;
    return 1;
  }
  return 0;
}


