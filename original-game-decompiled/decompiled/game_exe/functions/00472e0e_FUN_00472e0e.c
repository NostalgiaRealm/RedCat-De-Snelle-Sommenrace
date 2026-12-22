
/* ==== FUN_00472e0e @ 00472e0e ==== 
 * signature: uint __fastcall FUN_00472e0e(char * param_1, int * param_2, uint param_3)
 * body: 00472e0e-00472e0f
 */

uint __fastcall FUN_00472e0e(char *param_1,int *param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined3 uVar6;
  uint uVar4;
  char *pcVar5;
  uint *unaff_EBX;
  undefined4 *unaff_ESI;
  byte in_CF;
  byte in_AF;
  
  bVar2 = (byte)in_EAX;
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  bVar2 = bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2 | in_CF) * '`';
  *(char *)((int)param_2 + 0x2a) = *(char *)((int)param_2 + 0x2a) + bVar2;
  pcVar5 = (char *)(CONCAT31(uVar6,bVar2) + 0x26);
  *pcVar5 = *pcVar5 + (char)unaff_EBX;
  *param_1 = *param_1 + bVar2;
  cVar3 = bVar2 - bRam19004726;
  iVar1 = (CONCAT22((undefined2)iRam19004728,CONCAT11(cRam19004727,bRam19004726)) -
          (int)&stack0x00000000) - (uint)(bVar2 < bRam19004726);
  bRam19004726 = (byte)iVar1;
  cRam19004727 = (char)((uint)iVar1 >> 8);
  iRam19004728._0_2_ = (undefined2)((uint)iVar1 >> 0x10);
  cRam19004727 = cRam19004727 + (char)param_2;
  uVar4 = CONCAT31(uVar6,cVar3 + (char)((uint)param_1 >> 8)) &
          CONCAT22(iRam19004728._2_2_,(undefined2)iRam19004728);
  iRam19004728 = CONCAT22(iRam19004728._2_2_,(undefined2)iRam19004728) - (int)&stack0x00000000;
  cVar3 = (char)(uVar4 >> 8);
  param_1[0x26] = param_1[0x26] + cVar3;
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),CONCAT11(cVar3 + (char)((uint)unaff_EBX >> 8),(char)uVar4)
                  ) & CONCAT22(uRam1900472c,iRam19004728._2_2_);
  out(*unaff_ESI,(short)param_2);
  uVar6 = (undefined3)(uVar4 >> 8);
  cVar3 = (char)uVar4 + -0x47;
  pcVar5 = (char *)CONCAT31(uVar6,cVar3);
  *pcVar5 = *pcVar5 + cVar3;
  *param_2 = (int)(pcVar5 + *param_2);
  uVar4 = CONCAT31(uVar6,cVar3 + (char)*param_2) | *unaff_EBX;
  *unaff_EBX = *unaff_EBX |
               (uint)param_1 | *unaff_EBX | *unaff_EBX | *unaff_EBX |
               *(uint *)CONCAT31((int3)(uVar4 >> 8),(char)uVar4 + '\x05') | *unaff_EBX;
  if (DAT_0049fd2c < 2) {
    uVar4 = (byte)PTR_DAT_0049fb20[param_3 * 2] & 4;
    iVar1 = iRam19004728;
  }
  else {
    uVar4 = FUN_004760e0(param_3,4);
    iVar1 = iRam19004728;
  }
  iRam19004728._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
  iRam19004728._0_2_ = (undefined2)iVar1;
  if (uVar4 == 0) {
    param_3 = (param_3 & 0xffffffdf) - 7;
  }
  return param_3;
}


