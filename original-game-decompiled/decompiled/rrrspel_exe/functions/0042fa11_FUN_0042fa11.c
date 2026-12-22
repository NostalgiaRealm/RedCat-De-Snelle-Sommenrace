
/* ==== FUN_0042fa11 @ 0042fa11 ==== 
 * signature: undefined __fastcall FUN_0042fa11(undefined4 param_1, int param_2, undefined8 param_3)
 * body: 0042fa11-0042fa13
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_0042fa11(undefined4 param_1,int param_2,undefined8 param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  uint in_EAX;
  undefined3 uVar6;
  uint uVar4;
  undefined4 uVar5;
  int unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  undefined1 in_ZF;
  
  while( true ) {
    bVar2 = (byte)in_EAX;
    uVar6 = (undefined3)(in_EAX >> 8);
    if ((bool)in_ZF) break;
    in_EAX = in_EAX | 0xc3;
    in_ZF = (bVar2 | 0xc3) == 0;
  }
  *unaff_ESI = *unaff_ESI + (char)((uint)(param_2 + 1) >> 8);
  *(char *)(in_EAX - 7) = *(char *)(in_EAX - 7) + (char)(in_EAX >> 8);
  *(char *)(param_2 + 3) = *(char *)(param_2 + 3) + (char)param_1;
  unaff_ESI[0xa0042f9] = unaff_ESI[0xa0042f9] + bVar2;
  *(char *)(unaff_EBX + -7) = *(char *)(unaff_EBX + -7) + (char)param_1;
  cVar3 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + -0x27ffbd07) = *(char *)(unaff_EDI + -0x27ffbd07) + cVar3;
  cVar3 = bVar2 + cVar3;
  pcVar1 = (char *)(CONCAT31(uVar6,cVar3) + -0x746f6f70);
  *pcVar1 = *pcVar1 + (char)param_2 + '\b';
  uVar4 = CONCAT31(uVar6,cVar3) & 0xffffff08;
  if (uVar4 != 0xffffffff) {
    uVar5 = FUN_004509f0(&DAT_004dd3d0,uVar4);
    *(undefined4 *)(DAT_004e6030 + 0x14 + param_3._1_4_ * 0xb0) = uVar5;
    *(undefined4 *)(DAT_004e6030 + 0x40 + param_3._1_4_ * 0xb0) = 1;
  }
  return;
}


