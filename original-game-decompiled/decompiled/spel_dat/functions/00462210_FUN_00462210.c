
/* ==== FUN_00462210 @ 00462210 ==== 
 * signature: undefined __fastcall FUN_00462210(undefined4 * param_1)
 * body: 00462210-00462319
 */

void __fastcall FUN_00462210(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_00483530((byte *)s__s__d____HandleEachItem_enters_004bff64);
  *param_1 = 0;
  FUN_00483530((byte *)s__s__d____Items__d_004bffb8);
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if (param_1[0x1b] == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)(param_1[0x1c] - param_1[0x1b]) / 0x14;
    }
    if (iVar1 <= iVar3) {
      FUN_00483530((byte *)s__s__d____HandleEachItem_leaves_004c0050);
      return;
    }
    FUN_00483530((byte *)s__s__d____Handling_item__d_004c0000);
    if (iVar4 < 0) break;
    iVar1 = param_1[0x1b];
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (param_1[0x1c] - iVar1) / 0x14;
    }
    if (iVar2 <= iVar3) break;
    (**(code **)(**(int **)(iVar1 + 0x10 + iVar4) + 0x18))();
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x14;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((int)&uStack_4 + 3,&DAT_004a38e0);
}


