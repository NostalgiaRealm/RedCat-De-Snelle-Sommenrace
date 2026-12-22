
/* ==== FUN_00440090 @ 00440090 ==== 
 * signature: undefined __thiscall FUN_00440090(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, int param_12, undefined4 param_13)
 * body: 00440090-004401e3
 */

void __thiscall
FUN_00440090(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
            undefined4 param_13)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 0x14) = param_13;
  *(undefined4 *)((int)this + 0x44) = param_10;
  *(int *)((int)this + 0x10) = param_12;
  *(undefined4 *)((int)this + 0x48) = param_11;
  iVar2 = FUN_0044d2cf(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,FUN_0044d877)
  ;
  *(int *)((int)this + 8) = iVar2;
  *(undefined4 *)(DAT_005054c0 + iVar2 * 0xa9 + 0xc) = param_1;
  *(undefined4 *)(DAT_005054c0 + *(int *)((int)this + 8) * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_005054c0 + *(int *)((int)this + 8) * 0xa9 + 0x90) = 1;
  FUN_0044dab4(DAT_005054c0 + *(int *)((int)this + 8) * 0xa9);
  iVar2 = *(int *)((int)this + 8);
  iVar1 = *(int *)(DAT_005054c0 + iVar2 + iVar2 * 0xa8);
  iVar2 = DAT_005054c0 + iVar2 + iVar2 * 0xa8;
  if (iVar1 == 1) {
    param_12 = *(int *)(iVar2 + 0x99);
  }
  else if (iVar1 == 2) {
    param_12 = *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) * 9 + 4 + DAT_00505800) +
                                *(int *)(iVar2 + 8) * 4) * 0x10 + DAT_005057b8);
  }
  if (*(int *)(DAT_004e0510 + param_12 * 4) != 0) {
    *(int *)((int)this + 0xa8) = param_12;
    iVar2 = FUN_0045535d(param_12);
    *(int *)((int)this + 0xac) = iVar2;
  }
  return;
}


