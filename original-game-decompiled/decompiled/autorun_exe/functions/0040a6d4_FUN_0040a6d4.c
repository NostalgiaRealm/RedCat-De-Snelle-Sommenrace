
/* ==== FUN_0040a6d4 @ 0040a6d4 ==== 
 * signature: undefined __register FUN_0040a6d4(undefined1 * param_1, uint * param_2, int param_3)
 * body: 0040a6d4-0040a6d6
 */

void FUN_0040a6d4(undefined1 *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined4 extraout_EDX;
  char cVar3;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar4;
  short sStack_44;
  char cStack_41;
  int iStack_14;
  char cStack_10;
  undefined1 *puStack_8;
  
  *(byte *)(param_3 + unaff_EBP) = *(byte *)(param_3 + unaff_EBP) & (byte)((uint)param_1 >> 8);
  uVar2 = 2;
  cVar3 = (char)param_3;
  if (cVar3 == '\0') {
    uVar1 = (uint)(ushort)param_2[2] | *param_2 | param_2[1];
    bVar4 = uVar1 == 0;
    if (!bVar4) {
      uVar2 = (uint)(ushort)((ushort)param_2[2] >> 0xf);
      bVar4 = uVar2 == 0;
    }
  }
  else {
    uVar1 = *param_2 | param_2[1];
    bVar4 = uVar1 == 0;
    if (!bVar4) {
      uVar2 = -((int)param_2[1] >> 0x1f);
      bVar4 = uVar2 == 0;
    }
  }
  puStack_8 = param_1;
  FUN_0040a7a3(uVar1,param_2,uVar2);
  if (!bVar4) {
    FUN_0040a7de();
    FUN_0040a9aa(&sStack_44,param_2,cVar3);
    if (((sStack_44 != -0x8000) && (sStack_44 != 0x7fff)) &&
       ((cVar3 != '\0' || ((sStack_44 < 0x13 || (cStack_10 != '\0')))))) {
      bVar4 = cStack_41 == '\0';
      if (bVar4) {
        FUN_0040a7a3(CONCAT22(extraout_var,sStack_44),extraout_EDX,2);
        if (bVar4) goto LAB_0040a765;
        if (unaff_ESI != iStack_14) {
          FUN_0040a7de();
        }
      }
      FUN_0040a889();
      return;
    }
  }
LAB_0040a765:
  FUN_0040a40e(puStack_8,param_2,cVar3,0,0xf,0);
  return;
}


