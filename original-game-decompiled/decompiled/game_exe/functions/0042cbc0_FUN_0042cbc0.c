
/* ==== FUN_0042cbc0 @ 0042cbc0 ==== 
 * signature: undefined __cdecl FUN_0042cbc0(undefined4 param_1)
 * body: 0042cbc0-0042ccdd
 */

void __cdecl FUN_0042cbc0(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00438e90(&DAT_004de5f8,DAT_004de64e,&local_10,&local_c,&local_4);
  local_10 = ((local_10 + 1000) * 0x3c) / 2000;
  local_c = ((local_c + 1000) * 0x28) / 2000;
  if (local_10 < 0x1f) {
    iVar1 = -*(int *)(&DAT_004d5af0 + local_10 * -4);
  }
  else {
    iVar1 = *(int *)(&DAT_004d5a00 + local_10 * 4);
  }
  DAT_004d5a40 = (float)(iVar1 + 0x1e);
  local_8 = 0x28 - local_c;
  DAT_004d5a44 = (float)local_8;
  uVar2 = FUN_00439bb0(&DAT_004de5f8,DAT_004de64e,1);
  DAT_004d5bbc = (uint)(CONCAT31(extraout_var,uVar2) != 0);
  uVar2 = FUN_00439bb0(&DAT_004de5f8,DAT_004de64e,0);
  if (CONCAT31(extraout_var_00,uVar2) != 0) {
    FUN_0042ba00(param_1,1);
    return;
  }
  FUN_0042ba00(param_1,0);
  return;
}


