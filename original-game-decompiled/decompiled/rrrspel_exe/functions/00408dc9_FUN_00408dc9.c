
/* ==== FUN_00408dc9 @ 00408dc9 ==== 
 * signature: float10 __fastcall FUN_00408dc9(byte * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, undefined4 param_6)
 * body: 00408dc9-00408dcb
 */

float10 __fastcall
FUN_00408dc9(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  undefined4 *in_EAX;
  undefined2 *puVar6;
  byte bVar7;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  byte *unaff_EDI;
  undefined2 in_ES;
  float10 in_ST0;
  float10 fVar8;
  int iVar5;
  
  out((short)param_2,(char)in_EAX);
  cVar4 = (char)*in_EAX;
  iVar5 = CONCAT31((int3)((uint)*in_EAX >> 8),cVar4 + -0x74);
  bVar3 = *param_1;
  *param_1 = *param_1 + (byte)unaff_EBX;
  *(undefined2 *)(iVar5 + 1) = in_ES;
  if (CARRY1(bVar3,(byte)unaff_EBX)) {
    puVar6 = (undefined2 *)(iVar5 + 2);
    bVar3 = *unaff_EDI;
    bVar7 = (byte)((uint)param_1 >> 8);
    *unaff_EDI = *unaff_EDI + bVar7;
    *puVar6 = in_ES;
    if (CARRY1(bVar3,bVar7)) {
      *(char *)(unaff_EBP + -0x74) = *(char *)(unaff_EBP + -0x74) + cVar4 + -0x71;
      *(char *)(unaff_EBX + -0x4affbf74) = *(char *)(unaff_EBX + -0x4affbf74) + (char)param_2;
      *(undefined2 *)(iVar5 + 4) = in_ES;
      fVar8 = in_ST0 * (float10)*(float *)(iVar5 + 0x408cfb04 + (iVar5 + 4) * 2);
      *unaff_ESI = *unaff_ESI + (char)((uint)param_2 >> 8);
      *(byte *)(unaff_EBP + -0x725bffc0) = *(byte *)(unaff_EBP + -0x725bffc0) | 0x40;
      *(char *)(iVar5 + -0x6f6f6f6c) = *(char *)(iVar5 + -0x6f6f6f6c) + (char)param_2;
      if (param_5 == 1) {
        switch(param_6) {
        case 0x12:
          fVar8 = (float10)FUN_004659d0(s_1_baans_0048959c);
          piVar2 = (int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c);
          if (1 < *piVar2) {
            *piVar2 = 1;
          }
          break;
        case 0x13:
          fVar8 = (float10)FUN_004659d0(s_2_baans_004895a8);
          if (2 < *(int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c)) {
            *(undefined4 *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c) = 2;
          }
          break;
        case 0x14:
          fVar8 = (float10)FUN_004659d0(s_3_baans_004895b4);
          if (3 < *(int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c)) {
            *(undefined4 *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c) = 3;
          }
          break;
        case 0x15:
          fVar8 = (float10)FUN_004659d0(s_4_baans_004895c0);
          piVar2 = (int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c);
          if (4 < *piVar2) {
            *piVar2 = 4;
          }
        }
      }
      if (param_5 == 0) {
        switch(param_6) {
        case 0x28:
          fVar8 = (float10)FUN_004659d0(s_1_baans_004895cc);
          if (1 < *(int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c)) {
            *(undefined4 *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c) = 1;
            return fVar8;
          }
          break;
        case 0x29:
          fVar8 = (float10)FUN_004659d0(s_2_baans_004895d8);
          if (2 < *(int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c)) {
            *(undefined4 *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c) = 2;
            return fVar8;
          }
          break;
        case 0x2a:
          fVar8 = (float10)FUN_004659d0(s_3_baans_004895e4);
          piVar2 = (int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c);
          if (3 < *piVar2) {
            *piVar2 = 3;
            return fVar8;
          }
          break;
        case 0x2b:
          fVar8 = (float10)FUN_004659d0(s_4_baans_004895f0);
          if (4 < *(int *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c)) {
            *(undefined4 *)(DAT_004a87c0 + 0x3c + param_4 * 0x6c) = 4;
          }
        }
      }
      return fVar8;
    }
  }
  else {
    puVar6 = (undefined2 *)((int)unaff_ESI * 3);
  }
  pbVar1 = param_1 + (int)puVar6 * 0x24 + 0x3c;
  pbVar1[0] = 2;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  return in_ST0;
}


