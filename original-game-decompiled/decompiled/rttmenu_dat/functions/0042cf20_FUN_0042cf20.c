
/* ==== FUN_0042cf20 @ 0042cf20 ==== 
 * signature: undefined4 __cdecl FUN_0042cf20(int * param_1, uint param_2)
 * body: 0042cf20-0042d26a
 */

undefined4 __cdecl FUN_0042cf20(int *param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_EDI;
  char *pcVar9;
  char *pcVar10;
  
  piVar1 = param_1;
  iVar3 = FUN_0042b6d0((int)param_1);
  piVar4 = (int *)FUN_0042b720((int)piVar1);
  iVar5 = FUN_0042b850();
  piVar1 = (int *)(iVar5 + iVar3 * 0x1c);
  param_1 = piVar1;
  FUN_0042cab0((int)piVar4,piVar1);
  uVar8 = param_2;
  switch(param_2 & 0xff) {
  case 8:
    uVar8 = piVar4[0xb];
    if (uVar8 != 0) {
      uVar7 = 0xffffffff;
      iVar3 = piVar4[0xc] * 0x65;
      pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
      pcVar9 = pcVar10;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      if (~uVar7 - 1 <= uVar8) {
        piVar4[0xb] = uVar8 - 1;
        *(undefined1 *)((uVar8 - 1) + iVar3 + 0x50 + (int)piVar4) = 0;
        FUN_0042cd00(piVar4,param_1,unaff_EDI);
        return 1;
      }
      uVar7 = 0xffffffff;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if (uVar8 < ~uVar7) {
        do {
          iVar3 = iVar3 + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined1 *)((int)piVar4 + iVar3 + 0x4f) = *(undefined1 *)(iVar3 + 0x50 + (int)piVar4);
          uVar7 = 0xffffffff;
          iVar3 = piVar4[0xc] * 0x65;
          pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
        } while (uVar8 < ~uVar7);
      }
      piVar4[0xb] = piVar4[0xb] + -1;
      FUN_0042cd00(piVar4,param_1,unaff_EDI);
      return 1;
    }
    break;
  default:
    param_1 = (int *)(param_2 & 0xff);
    puVar6 = FUN_00441200(&DAT_004826a0,(char *)&param_1);
    if (puVar6 == (uint *)0x0) {
      return 0;
    }
    if (piVar4[0xb] < *piVar4) {
      uVar7 = 0xffffffff;
      pcVar10 = (char *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50);
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if ((int)(~uVar7 - 1) < *piVar4) {
        if (piVar4[0xd] != 0) {
          FUN_0042cd80(piVar4,piVar1,(char)uVar8);
          return 1;
        }
        FUN_0042ce30(piVar4,piVar1,(char)uVar8);
      }
    }
    break;
  case 0xd:
  case 0x28:
    if (piVar4[1] + -1 <= piVar4[0xc]) {
      return 1;
    }
    iVar3 = piVar4[0xc] + 1;
    piVar4[0xc] = iVar3;
    uVar8 = 0xffffffff;
    pcVar10 = (char *)((int)piVar4 + iVar3 * 0x65 + 0x50);
    pcVar9 = pcVar10;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if ((uint)piVar4[0xb] <= ~uVar8 - 1) goto LAB_0042d01c;
    goto LAB_0042d00f;
  case 0x1b:
    piVar4[0xb] = 0;
    *(undefined1 *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50) = 0;
    FUN_0042cd00(piVar4,piVar1,unaff_EDI);
    return 1;
  case 0x23:
    pcVar10 = (char *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50);
    goto LAB_0042d00f;
  case 0x24:
    piVar4[0xb] = 0;
    FUN_0042cab0((int)piVar4,piVar1);
    return 1;
  case 0x25:
    if (0 < piVar4[0xb]) {
      piVar4[0xb] = piVar4[0xb] + -1;
      FUN_0042cab0((int)piVar4,piVar1);
      return 1;
    }
    break;
  case 0x26:
    if (piVar4[0xc] < 1) {
      return 1;
    }
    iVar3 = piVar4[0xc] + -1;
    piVar4[0xc] = iVar3;
    pcVar10 = (char *)((int)piVar4 + iVar3 * 0x65 + 0x50);
    uVar8 = 0xffffffff;
    pcVar9 = pcVar10;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if ((uint)piVar4[0xb] <= ~uVar8 - 1) goto LAB_0042d01c;
LAB_0042d00f:
    uVar8 = 0xffffffff;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    piVar4[0xb] = ~uVar8 - 1;
LAB_0042d01c:
    FUN_0042cab0((int)piVar4,piVar1);
    return 1;
  case 0x27:
    uVar8 = 0xffffffff;
    pcVar10 = (char *)((int)piVar4 + piVar4[0xc] * 0x65 + 0x50);
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    if ((uint)piVar4[0xb] < ~uVar8 - 1) {
      piVar4[0xb] = piVar4[0xb] + 1;
      FUN_0042cab0((int)piVar4,piVar1);
      return 1;
    }
    break;
  case 0x2d:
    piVar4[0xd] = (uint)(piVar4[0xd] == 0);
    return 1;
  case 0x2e:
    uVar8 = piVar4[0xb];
    iVar3 = piVar4[0xc] * 0x65;
    uVar7 = 0xffffffff;
    pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
    pcVar9 = pcVar10;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if (uVar8 != ~uVar7 - 1) {
      uVar7 = 0xffffffff;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      if (uVar8 < ~uVar7 - 1) {
        do {
          iVar3 = iVar3 + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined1 *)((int)piVar4 + iVar3 + 0x50) = *(undefined1 *)(iVar3 + 0x51 + (int)piVar4);
          iVar3 = piVar4[0xc] * 0x65;
          uVar7 = 0xffffffff;
          pcVar10 = (char *)(iVar3 + 0x50 + (int)piVar4);
          do {
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
        } while (uVar8 < ~uVar7 - 1);
      }
      FUN_0042cd00(piVar4,param_1,unaff_EDI);
      return 1;
    }
  }
  return 1;
}


