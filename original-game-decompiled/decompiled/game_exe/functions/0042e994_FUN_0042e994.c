
/* ==== FUN_0042e994 @ 0042e994 ==== 
 * signature: undefined __stdcall FUN_0042e994(void)
 * body: 0042e994-0042ea54
 */

void FUN_0042e994(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(in_EAX * 0xb0 + 0x18 + DAT_004de6c8);
  if ((iVar4 < 0) || (DAT_004e03cc < iVar4)) {
    iVar4 = *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8);
  }
  iVar5 = 0;
  do {
    uVar3 = FUN_00442c30(iVar4 + iVar5);
    iVar2 = *(int *)(DAT_004dfb14 + uVar3 * 4);
    iVar1 = DAT_004e03c8 + 0xf0;
    if (*(int *)(DAT_004e03c8 + 0xec + iVar2 * 0x184) == 1) {
      *(undefined4 *)(DAT_004e03c8 + 0xec + iVar2 * 0x184) = 0;
    }
    if (*(int *)(iVar1 + iVar2 * 0x184) == 1) {
      *(undefined4 *)(DAT_004e03c8 + 0xf0 + *(int *)(DAT_004dfb14 + uVar3 * 4) * 0x184) = 0;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x14);
  return;
}


