
/* ==== FUN_00464050 @ 00464050 ==== 
 * signature: int __cdecl FUN_00464050(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00464050-004640ea
 */

int __cdecl FUN_00464050(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_2 < param_5) {
    uVar1 = FUN_00464030(param_1,param_2 + 1,param_3,param_5);
    uVar2 = FUN_00464030(param_1,param_2,param_3,param_5);
    if (CONCAT31(extraout_var_00,uVar2) == CONCAT31(extraout_var,uVar1)) {
      do {
        if ((param_4 <= iVar4) || (0x3e < iVar4)) break;
        iVar4 = iVar4 + 1;
        uVar1 = FUN_00464030(param_1,iVar4 + param_2 + 1,param_3,param_5);
        uVar2 = FUN_00464030(param_1,iVar4 + param_2,param_3,param_5);
      } while (CONCAT31(extraout_var_02,uVar2) == CONCAT31(extraout_var_01,uVar1));
    }
  }
  iVar3 = 1;
  if (iVar4 != 0) {
    iVar3 = iVar4;
  }
  return iVar3;
}


