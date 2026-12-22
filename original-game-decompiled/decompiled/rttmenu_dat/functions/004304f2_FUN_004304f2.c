
/* ==== FUN_004304f2 @ 004304f2 ==== 
 * signature: undefined __fastcall FUN_004304f2(int param_1, undefined4 param_2)
 * body: 004304f2-004304f3
 */

void __fastcall FUN_004304f2(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined4 in_EAX;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char in_ZF;
  
  uVar7 = (undefined2)param_2;
  iVar5 = param_1 + -1;
  if (iVar5 == 0 || in_ZF != '\0') {
    unaff_EBX = (int *)((int)unaff_EBX + 1);
    uVar7 = CONCAT11((char)((uint)param_2 >> 8) + (char)((uint)in_EAX >> 8),(char)param_2);
  }
  bVar4 = (byte)iVar5;
  piVar6 = (int *)CONCAT22((short)((uint)iVar5 >> 0x10),
                           CONCAT11((char)((uint)iVar5 >> 8) + (char)((uint)unaff_EBX >> 8),bVar4));
  pcVar3 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'C') + *unaff_EBX);
  pbVar1 = (byte *)((int)unaff_EBX + (int)pcVar3 * 2);
  *pbVar1 = *pbVar1 << (bVar4 & 7) | *pbVar1 >> 8 - (bVar4 & 7);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)unaff_EBX = (char)*unaff_EBX + (char)pcVar3;
  pcVar3 = pcVar3 + *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *unaff_EBX +
                    *piVar6 + *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX +
                              *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  piVar6 = (int *)CONCAT31((int3)((uint)piVar6 >> 8),bVar4 + *(char *)((int)unaff_EBX + 0x4304d2ff))
  ;
  *(char *)(unaff_EBP + 4) = *(char *)(unaff_EBP + 4) + (char)((ushort)uVar7 >> 8);
  cVar2 = (char)pcVar3;
  *pcVar3 = *pcVar3 + cVar2;
  *piVar6 = (int)(pcVar3 + *piVar6);
  *piVar6 = (int)(pcVar3 + *piVar6);
  *(char *)piVar6 = (char)*piVar6 + cVar2;
  *piVar6 = (int)(pcVar3 + *piVar6);
  *piVar6 = (int)(pcVar3 + *piVar6);
  *piVar6 = (int)(pcVar3 + *piVar6);
  *piVar6 = (int)(pcVar3 + *piVar6);
  *piVar6 = (int)(pcVar3 + *piVar6);
  *piVar6 = (int)(pcVar3 + *piVar6);
  *(char *)piVar6 = (char)*piVar6 + cVar2;
  pcVar3[0x748b5690] = pcVar3[0x748b5690] + (char)uVar7;
  if (*(int *)(unaff_ESI + 0x18) == 0) {
    FUN_00423d00((byte *)s__s__d_____destroy_radiobutton__n_004681f8);
  }
  DestroyWindow(*(HWND *)(unaff_ESI + 0x18));
  return;
}


