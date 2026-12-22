
/* ==== FUN_0040fd00 @ 0040fd00 ==== 
 * signature: undefined __cdecl FUN_0040fd00(uint * param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 0040fd00-0040fe93
 */

void __cdecl FUN_0040fd00(uint *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *param_1;
  if (DAT_004d5824 == 1) {
    param_4 = -param_4;
  }
  if (param_3 == 1) {
LAB_0040fd30:
    do {
      uVar1 = FUN_00442c30(uVar1);
      iVar2 = *(int *)(DAT_004e03c8 + 0xe8 + uVar1 * 0x184);
      if (param_5 == 1) {
        iVar2 = iVar2 + -1;
        if (-1 < iVar2) {
          piVar3 = (int *)(DAT_004e03c8 + 0x154 + (iVar2 + uVar1 * 0x61) * 4);
          do {
            if (*(int *)(*piVar3 * 0x50 + 0x24 + DAT_004e0410) == 0) goto LAB_0040fe72;
            iVar2 = iVar2 + -1;
            piVar3 = piVar3 + -1;
          } while (-1 < iVar2);
          uVar1 = uVar1 + param_4;
          goto LAB_0040fd30;
        }
      }
      else {
        iVar4 = 0;
        if (0 < iVar2) {
          piVar3 = (int *)(DAT_004e03c8 + uVar1 * 0x184 + 0x154);
          do {
            if (*(int *)(*piVar3 * 0x50 + 0x24 + DAT_004e0410) == 0) goto LAB_0040fe83;
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 1;
          } while (iVar4 < iVar2);
        }
      }
      uVar1 = uVar1 + param_4;
    } while( true );
  }
  if (param_3 != 0) {
    return;
  }
  do {
    while( true ) {
      uVar1 = FUN_00442c30(uVar1);
      iVar2 = *(int *)(DAT_004e03c8 + 0xe4 + uVar1 * 0x184);
      if (param_5 == 1) break;
      iVar4 = 0;
      if (0 < iVar2) {
        piVar3 = (int *)(DAT_004e03c8 + uVar1 * 0x184 + 0x124);
        do {
          if (*(int *)(*piVar3 * 0x50 + 0x24 + DAT_004e0410) == 0) {
LAB_0040fe83:
            *param_1 = uVar1;
            *param_2 = iVar4;
            return;
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar2);
      }
LAB_0040fe6b:
      uVar1 = uVar1 + param_4;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) goto LAB_0040fe6b;
    piVar3 = (int *)(DAT_004e03c8 + 0x124 + (iVar2 + uVar1 * 0x61) * 4);
    do {
      if (*(int *)(*piVar3 * 0x50 + 0x24 + DAT_004e0410) == 0) {
LAB_0040fe72:
        *param_1 = uVar1;
        *param_2 = iVar2;
        return;
      }
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
    } while (-1 < iVar2);
    uVar1 = uVar1 + param_4;
  } while( true );
}


