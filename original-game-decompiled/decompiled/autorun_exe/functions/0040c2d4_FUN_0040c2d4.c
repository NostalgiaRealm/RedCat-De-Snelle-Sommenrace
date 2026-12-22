
/* ==== FUN_0040c2d4 @ 0040c2d4 ==== 
 * signature: undefined __register FUN_0040c2d4(int * param_1, int * param_2)
 * body: 0040c2d4-0040c3aa
 */

void FUN_0040c2d4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c = 0;
  local_18 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_00402e18;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  uVar3 = 0;
  local_14 = iVar1;
  if (-1 < iVar1 + -1) {
    local_10 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_1c);
      iVar2 = FUN_004035b0(local_1c);
      uVar3 = uVar3 + iVar2 + 2;
      local_10 = local_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0040343c(local_c,(undefined4 *)0x0,uVar3);
  puVar4 = (undefined4 *)*local_c;
  if (-1 < local_14 + -1) {
    local_10 = 0;
    iVar1 = local_14;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_18);
      uVar3 = FUN_004035b0((int)local_18);
      if (uVar3 != 0) {
        FUN_00402664(local_18,puVar4,uVar3);
        puVar4 = (undefined4 *)((int)puVar4 + uVar3);
      }
      *(undefined1 *)puVar4 = 0xd;
      *(undefined1 *)((int)puVar4 + 1) = 10;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      local_10 = local_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040c3b2;
  pcStack_30 = (code *)0x40c3aa;
  FUN_0040337c(&local_1c,2);
  return;
}


