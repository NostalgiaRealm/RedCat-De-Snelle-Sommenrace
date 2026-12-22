
/* ==== FUN_0042ef30 @ 0042ef30 ==== 
 * signature: undefined4 __stdcall FUN_0042ef30(int param_1, int * param_2)
 * body: 0042ef30-0042ef30
 */

undefined4 FUN_0042ef30(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004461e0(param_1,DAT_004d5be8);
  if (iVar1 != 0) {
    *param_2 = DAT_004d5be8;
    return 1;
  }
  return 0;
}


