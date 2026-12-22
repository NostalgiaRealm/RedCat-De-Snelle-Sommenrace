
/* ==== FUN_00447d90 @ 00447d90 ==== 
 * signature: undefined __fastcall FUN_00447d90(int param_1)
 * body: 00447d90-00447e73
 */

/* WARNING: Removing unreachable block (ram,0x00447e38) */

void __fastcall FUN_00447d90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_4;
  
  iVar5 = 0;
  iVar4 = 0;
  uStack_4 = param_1;
  while( true ) {
    if (*(int *)(param_1 + 0x56) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 0x5a) - *(int *)(param_1 + 0x56)) / 0x14;
    }
    if (iVar2 <= iVar5) {
      iVar5 = *(int *)(param_1 + 0x5a);
      iVar4 = *(int *)(param_1 + 0x56);
      for (iVar2 = iVar4; iVar2 != iVar5; iVar2 = iVar2 + 0x14) {
        FUN_00401a40(iVar2);
      }
      *(int *)(param_1 + 0x5a) = iVar4;
      return;
    }
    if (iVar4 < 0) break;
    iVar2 = *(int *)(param_1 + 0x56);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 0x5a) - iVar2) / 0x14;
    }
    if (iVar3 <= iVar5) break;
    piVar1 = *(int **)(iVar4 + 0x10 + iVar2);
    FUN_004262e6((byte *)s_deleting_link__d_00474118);
    (**(code **)(*piVar1 + 0x4c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(1);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x14;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((int)&uStack_4 + 3,&DAT_0045fbc8);
}


