
/* ==== FUN_004399b0 @ 004399b0 ==== 
 * signature: undefined __cdecl FUN_004399b0(int param_1)
 * body: 004399b0-00439a3c
 */

void __cdecl FUN_004399b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  
  iVar2 = DAT_00509728;
  if (param_1 != DAT_005005b0) {
    piVar3 = &DAT_004a9264;
    do {
      iVar1 = *piVar3;
      if ((param_1 == iVar1) &&
         (*(int *)(iVar2 + 0x1c + iVar1 * 0xc4) != *(int *)(iVar2 + 0x20 + iVar1 * 0xc4))) {
        cVar5 = DAT_00500658;
        if (((int)piVar3 < 0x4a9349) && (0x4a9263 < (int)piVar3)) {
          cVar5 = (char)piVar3[0x18];
        }
        if ((0x4a9348 < (int)piVar3) || (piVar4 = piVar3 + 0x18, (int)piVar3 < 0x4a9264)) {
          piVar4 = (int *)&DAT_00500658;
        }
        *(bool *)piVar4 = cVar5 == '\0';
      }
      piVar3 = (int *)((int)piVar3 + 0x72);
    } while ((int)piVar3 < 0x4a93ba);
    return;
  }
  DAT_00500658 = DAT_00500658 == '\0';
  return;
}


