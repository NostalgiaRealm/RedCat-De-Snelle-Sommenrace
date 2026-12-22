
/* ==== FUN_00461530 @ 00461530 ==== 
 * signature: void * __fastcall FUN_00461530(int param_1)
 * body: 00461530-0046165d
 */

/* WARNING: Removing unreachable block (ram,0x0046161e) */

void * __fastcall FUN_00461530(int param_1)

{
  LPVOID pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_00483530((byte *)s__s__d____Clearing_Items__d__004bf6c0);
  iVar6 = 0;
  iVar5 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      iVar3 = 0;
      pvVar2 = (void *)0x0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c);
      pvVar2 = (void *)(iVar3 * 0x66666667);
      iVar3 = iVar3 / 0x14;
    }
    if (iVar3 <= iVar6) {
      iVar6 = *(int *)(param_1 + 0x70);
      iVar5 = *(int *)(param_1 + 0x6c);
      for (iVar3 = iVar5; iVar3 != iVar6; iVar3 = iVar3 + 0x14) {
        pvVar2 = (void *)FUN_0040b1d0(iVar3);
      }
      *(int *)(param_1 + 0x70) = iVar5;
      return pvVar2;
    }
    FUN_00483530((byte *)s__s__d____Deleting_item__d_004bf714);
    if (iVar5 < 0) break;
    iVar3 = *(int *)(param_1 + 0x6c);
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 0x70) - iVar3) / 0x14;
    }
    if (iVar4 <= iVar6) break;
    pvVar1 = *(LPVOID *)(iVar3 + 0x10 + iVar5);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_00462e10((int)pvVar1);
      FUN_0048f970(pvVar1);
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x14;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((int)&uStack_4 + 3,&DAT_004a38e0);
}


