
/* ==== FUN_00442be0 @ 00442be0 ==== 
 * signature: undefined __fastcall FUN_00442be0(int param_1)
 * body: 00442be0-00442cd3
 */

/* WARNING: Removing unreachable block (ram,0x00442c98) */

void __fastcall FUN_00442be0(int param_1)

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
    if (*(int *)(param_1 + 0x5e) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 0x62) - *(int *)(param_1 + 0x5e)) / 0x14;
    }
    if (iVar2 <= iVar4) {
      FUN_004262e6((byte *)s_FX__s__d____Clearing_frames_arra_0047395c);
      iVar5 = *(int *)(param_1 + 0x62);
      iVar4 = *(int *)(param_1 + 0x5e);
      for (iVar2 = iVar4; iVar2 != iVar5; iVar2 = iVar2 + 0x14) {
        FUN_00401a40(iVar2);
      }
      *(int *)(param_1 + 0x62) = iVar4;
      return;
    }
    if (iVar5 < 0) break;
    iVar2 = *(int *)(param_1 + 0x5e);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 0x62) - iVar2) / 0x14;
    }
    if (iVar3 <= iVar4) break;
    piVar1 = *(int **)(iVar5 + 0x10 + iVar2);
    FUN_004481c0((int)piVar1);
    FUN_0044b870(piVar1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))(1);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x14;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((int)&uStack_4 + 3,&DAT_0045fbc8);
}


