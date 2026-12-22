
/* ==== FUN_0042cab0 @ 0042cab0 ==== 
 * signature: undefined4 __cdecl FUN_0042cab0(int param_1, int * param_2)
 * body: 0042cab0-0042cc4c
 */

undefined4 __cdecl FUN_0042cab0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = *param_2;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x90) == 0) {
    FUN_00423d00((byte *)s__s__d_____show_cursor__trying_to_00466dd8);
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0;
  }
  FUN_00425610(*(uint *)(param_1 + 0x1c));
  FUN_00425640(*(uint *)(param_1 + 0x18));
  iVar1 = *(int *)(param_1 + 0x3c);
  if (((iVar1 != -1) && (*(int *)(param_1 + 0x40) != -1)) &&
     ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x30) || (iVar1 != *(int *)(param_1 + 0x2c))))
     ) {
    iVar1 = FUN_00426000((char *)(param_1 + *(int *)(param_1 + 0x30) * 0x65 + 0x50),iVar1);
    iVar3 = iVar3 + iVar1;
    iVar1 = *(int *)(param_1 + 0x40);
    if (*(char *)(iVar1 * 0x65 + *(int *)(param_1 + 0x3c) + 0x50 + param_1) == '\0') {
      iVar2 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
      pbVar4 = (byte *)&DAT_00466c5c;
      iVar1 = FUN_0042add0();
      FUN_004257c0(iVar1,iVar3,iVar2,pbVar4);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
      pbVar4 = &DAT_00466dd4;
      iVar1 = FUN_0042add0();
      FUN_004257c0(iVar1,iVar3,iVar2,pbVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
  iVar3 = *param_2;
  FUN_00425610(*(uint *)(param_1 + 0x24));
  FUN_00425640(*(uint *)(param_1 + 0x20));
  iVar1 = FUN_00426000((char *)(*(int *)(param_1 + 0x30) * 0x65 + param_1 + 0x50),
                       *(int *)(param_1 + 0x2c));
  iVar3 = iVar3 + iVar1;
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(char *)(iVar1 * 0x65 + *(int *)(param_1 + 0x2c) + 0x50 + param_1) == '\0') {
    pbVar4 = (byte *)&DAT_00466c5c;
    iVar2 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
    iVar1 = FUN_0042add0();
    FUN_004257c0(iVar1,iVar3,iVar2,pbVar4);
    return 1;
  }
  pbVar4 = &DAT_00466dd4;
  iVar2 = *(int *)(param_1 + 0x44) * iVar1 + param_2[1];
  iVar1 = FUN_0042add0();
  FUN_004257c0(iVar1,iVar3,iVar2,pbVar4);
  return 1;
}


