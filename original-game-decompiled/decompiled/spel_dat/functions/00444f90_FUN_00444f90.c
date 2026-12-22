
/* ==== FUN_00444f90 @ 00444f90 ==== 
 * signature: undefined __thiscall FUN_00444f90(void * this, int param_1)
 * body: 00444f90-0044507e
 */

void __thiscall FUN_00444f90(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *unaff_EBP;
  byte *pbVar8;
  char *unaff_EDI;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  
  *(int *)((int)this + 0x68) = param_1;
  pcVar3 = *(char **)((int)this + 0x18);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_004a054c;
  }
  param_1 = FUN_00476c30(pcVar3);
  if (param_1 < 0) {
    puVar4 = *(undefined1 **)((int)this + 0x18);
    if (DAT_005001c6 == 0) {
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      param_1 = FUN_00477660(puVar4,unaff_EDI);
      uVar5 = 0xffffffff;
      pcVar3 = s_char_rc_004b8be4;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar2 = *(uint *)((int)this + 0x1c);
      uVar6 = ~uVar5 - 1;
      uVar5 = uVar2;
      if (uVar6 <= uVar2) {
        uVar5 = uVar6;
      }
      bVar10 = false;
      iVar7 = 0;
      bVar11 = true;
      pbVar8 = *(byte **)((int)this + 0x18);
      pbVar9 = (byte *)s_char_rc_004b8be4;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar10 = *pbVar8 < *pbVar9;
        bVar11 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
        iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      }
      if (((iVar7 == 0) && (uVar6 <= uVar2)) && (uVar2 == uVar6)) {
        FUN_00483530((byte *)s_____Unaccelerated___s___d__004b8bec);
      }
    }
    else {
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      param_1 = FUN_00476fa0(puVar4,unaff_EBP);
    }
  }
  *(int *)(DAT_005304e8 + *(int *)((int)this + 0x68) * 0xa9 + 0x95) = param_1;
  return;
}


