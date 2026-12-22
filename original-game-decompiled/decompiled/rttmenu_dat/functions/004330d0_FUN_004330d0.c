
/* ==== FUN_004330d0 @ 004330d0 ==== 
 * signature: undefined __fastcall FUN_004330d0(int param_1)
 * body: 004330d0-004331a5
 */

/* WARNING: Removing unreachable block (ram,0x0043316a) */

void __fastcall FUN_004330d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_4;
  
  iVar4 = 0;
  iVar5 = 0;
  uStack_4 = param_1;
  while( true ) {
    if (*(int *)(param_1 + 0x76) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 0x7a) - *(int *)(param_1 + 0x76)) / 0x14;
    }
    if (iVar2 <= iVar4) {
      iVar5 = *(int *)(param_1 + 0x7a);
      iVar4 = *(int *)(param_1 + 0x76);
      for (iVar2 = iVar4; iVar2 != iVar5; iVar2 = iVar2 + 0x14) {
        FUN_00434300(iVar2);
      }
      *(int *)(param_1 + 0x7a) = iVar4;
      return;
    }
    if (iVar5 < 0) break;
    iVar2 = *(int *)(param_1 + 0x76);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 0x7a) - iVar2) / 0x14;
    }
    if (iVar3 <= iVar4) break;
    piVar1 = *(int **)(iVar5 + 0x10 + iVar2);
    (**(code **)(*piVar1 + 0x4c))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(1);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x14;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((int)&uStack_4 + 3,&DAT_0044e620);
}


