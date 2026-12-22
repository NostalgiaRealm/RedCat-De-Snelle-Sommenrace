
/* ==== FUN_00404b30 @ 00404b30 ==== 
 * signature: undefined __cdecl FUN_00404b30(int param_1, int param_2, int param_3, int param_4)
 * body: 00404b30-00404b8f
 */

void __cdecl FUN_00404b30(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  iVar2 = param_2;
  param_2 = param_3;
  if ((*(int *)(param_1 + 0x14) == -1) && (param_3 != 0)) {
    while (iVar2 = *(int *)(iVar2 * 0x50 + 0x20 + DAT_004e0410), iVar2 != -1) {
      bVar1 = FUN_00404b90((int *)(param_1 + 0x14),(float *)(param_1 + 0x18),iVar2,param_4);
      if (CONCAT31(extraout_var,bVar1) == 1) {
        return;
      }
      param_2 = param_2 + -1;
      if (param_2 == 0) {
        return;
      }
    }
  }
  return;
}


