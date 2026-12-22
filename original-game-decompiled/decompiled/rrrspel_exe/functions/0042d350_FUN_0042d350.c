
/* ==== FUN_0042d350 @ 0042d350 ==== 
 * signature: undefined __cdecl FUN_0042d350(undefined4 param_1)
 * body: 0042d350-0042d46d
 */

void __cdecl FUN_0042d350(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_0043ca30(&DAT_004e5f60,DAT_004e5fb6,&local_10,&local_c,&local_4);
  local_10 = ((local_10 + 1000) * 0x3c) / 2000;
  local_c = ((local_c + 1000) * 0x28) / 2000;
  if (local_10 < 0x1f) {
    iVar1 = -*(int *)(&DAT_004dd228 + local_10 * -4);
  }
  else {
    iVar1 = *(int *)(&DAT_004dd138 + local_10 * 4);
  }
  DAT_004dd178 = (float)(iVar1 + 0x1e);
  local_8 = 0x28 - local_c;
  DAT_004dd17c = (float)local_8;
  uVar2 = FUN_0043d750(&DAT_004e5f60,DAT_004e5fb6,1);
  DAT_004dd2f4 = (uint)(CONCAT31(extraout_var,uVar2) != 0);
  uVar2 = FUN_0043d750(&DAT_004e5f60,DAT_004e5fb6,0);
  if (CONCAT31(extraout_var_00,uVar2) != 0) {
    FUN_0042c1b0(param_1,1);
    return;
  }
  FUN_0042c1b0(param_1,0);
  return;
}


