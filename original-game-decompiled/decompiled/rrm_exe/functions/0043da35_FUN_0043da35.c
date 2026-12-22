
/* ==== FUN_0043da35 @ 0043da35 ==== 
 * signature: undefined4 __cdecl FUN_0043da35(int param_1, int * param_2)
 * body: 0043da35-0043dc8c
 */

undefined4 __cdecl FUN_0043da35(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar3 = *param_2;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x90) == 0) {
    FUN_004265ba((byte *)s__s__d_____show_cursor__trying_to_00472468);
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0043b461(*(uint *)(param_1 + 0x1c));
    FUN_0043b491(*(uint *)(param_1 + 0x18));
    if (((*(int *)(param_1 + 0x3c) != -1) && (*(int *)(param_1 + 0x40) != -1)) &&
       ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x30) ||
        (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x2c))))) {
      iVar2 = FUN_0043c695((char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65),
                           *(size_t *)(param_1 + 0x3c));
      iVar3 = iVar3 + iVar2;
      if (*(char *)(param_1 + 0x50 + *(int *)(param_1 + 0x40) * 0x65 + *(int *)(param_1 + 0x3c)) ==
          '\0') {
        pbVar5 = &DAT_004724b8;
        iVar4 = param_2[1] + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44);
        iVar2 = FUN_004384d1();
        FUN_0043b9ee(iVar2,iVar3,iVar4,pbVar5);
      }
      else {
        pbVar5 = &DAT_004724bc;
        iVar2 = param_2[1] + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44);
        iVar4 = FUN_004384d1();
        FUN_0043b9ee(iVar4,iVar3,iVar2,pbVar5);
      }
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = *param_2;
    FUN_0043b461(*(uint *)(param_1 + 0x24));
    FUN_0043b491(*(uint *)(param_1 + 0x20));
    iVar2 = FUN_0043c695((char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65),
                         *(size_t *)(param_1 + 0x2c));
    iVar3 = iVar3 + iVar2;
    if (*(char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65 + *(int *)(param_1 + 0x2c)) ==
        '\0') {
      pbVar5 = &DAT_004724c0;
      iVar4 = param_2[1] + *(int *)(param_1 + 0x30) * *(int *)(param_1 + 0x44);
      iVar2 = FUN_004384d1();
      FUN_0043b9ee(iVar2,iVar3,iVar4,pbVar5);
    }
    else {
      pbVar5 = &DAT_004724c4;
      iVar2 = param_2[1] + *(int *)(param_1 + 0x30) * *(int *)(param_1 + 0x44);
      iVar4 = FUN_004384d1();
      FUN_0043b9ee(iVar4,iVar3,iVar2,pbVar5);
    }
    uVar1 = 1;
  }
  return uVar1;
}


