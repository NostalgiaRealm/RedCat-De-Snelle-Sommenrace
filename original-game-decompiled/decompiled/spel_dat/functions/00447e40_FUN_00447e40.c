
/* ==== FUN_00447e40 @ 00447e40 ==== 
 * signature: undefined __fastcall FUN_00447e40(int * param_1)
 * body: 00447e40-004480f8
 */

void __fastcall FUN_00447e40(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if (*(int *)((int)param_1 + 0x81) == 0) {
    iVar1 = FUN_00450c50();
    FUN_00451d00(iVar1);
LAB_00447e61:
    do {
      uVar2 = FUN_0048fc95();
      uVar2 = uVar2 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      switch(uVar2) {
      case 0:
        if (*(int *)((int)param_1 + 0x21) == 0) goto LAB_00447e61;
        iVar6 = *(int *)((int)param_1 + 0x21) - *(int *)((int)param_1 + 0x41);
        uVar3 = FUN_0048fc95();
        *param_1 = (int)uVar3 % iVar6 + *(int *)((int)param_1 + 0x41);
        uVar3 = FUN_0048fc95();
        iVar1 = *(int *)((int)param_1 + 0x61);
        iVar4 = *(int *)((int)param_1 + 0x65);
        param_1[1] = (int)uVar3 % iVar6 + *(int *)((int)param_1 + 0x45);
        break;
      case 1:
        if (*(int *)((int)param_1 + 0x29) == 0) goto LAB_00447e61;
        iVar6 = *(int *)((int)param_1 + 0x29) - *(int *)((int)param_1 + 0x49);
        uVar3 = FUN_0048fc95();
        *param_1 = (int)uVar3 % iVar6 + *(int *)((int)param_1 + 0x49);
        uVar3 = FUN_0048fc95();
        iVar1 = *(int *)((int)param_1 + 0x69);
        iVar4 = *(int *)((int)param_1 + 0x6d);
        param_1[1] = (int)uVar3 % iVar6 + *(int *)((int)param_1 + 0x4d);
        break;
      case 2:
        if (*(int *)((int)param_1 + 0x31) == 0) goto LAB_00447e61;
        iVar1 = *(int *)((int)param_1 + 0x51);
        iVar6 = *(int *)((int)param_1 + 0x31) - iVar1;
        uVar3 = FUN_0048fc95();
        iVar5 = *(int *)((int)param_1 + 0x55);
        *param_1 = (int)uVar3 % (*(int *)((int)param_1 + 0x31) - iVar1) + 1 + iVar1;
        uVar3 = FUN_0048fc95();
        iVar1 = *(int *)((int)param_1 + 0x71);
        iVar4 = *(int *)((int)param_1 + 0x75);
        param_1[1] = (int)uVar3 % (*(int *)((int)param_1 + 0x35) - iVar5) + 1 + iVar5;
        break;
      case 3:
        if (*(int *)((int)param_1 + 0x39) == 0) goto LAB_00447e61;
        iVar6 = *(int *)((int)param_1 + 0x39) - *(int *)((int)param_1 + 0x59);
        uVar3 = FUN_0048fc95();
        *param_1 = (int)uVar3 % iVar6 + 1 + *(int *)((int)param_1 + 0x59);
        uVar3 = FUN_0048fc95();
        iVar1 = *(int *)((int)param_1 + 0x79);
        param_1[1] = (int)uVar3 % iVar6 + 1 + *(int *)((int)param_1 + 0x5d);
        iVar4 = *(int *)((int)param_1 + 0x7d);
        break;
      default:
        FUN_00483530((byte *)s__s__Unhandled_Calculation_at_lin_004b936c);
        goto LAB_00447e61;
      }
      iVar5 = *param_1;
      while (iVar5 % iVar1 != 0) {
        iVar5 = *param_1 + 1;
        *param_1 = iVar5;
      }
      iVar5 = param_1[1];
      while (iVar5 % iVar4 != 0) {
        iVar5 = param_1[1] + 1;
        param_1[1] = iVar5;
      }
      switch(uVar2) {
      case 0:
        *(undefined1 *)(param_1 + 3) = 0x2b;
        *(int *)((int)param_1 + 0x11) = param_1[1] + *param_1;
        break;
      case 1:
        if (*param_1 < param_1[1]) {
          FUN_00448530(param_1);
        }
        *(undefined1 *)(param_1 + 3) = 0x2d;
        *(int *)((int)param_1 + 0x11) = *param_1 - param_1[1];
        break;
      case 2:
        *(undefined1 *)(param_1 + 3) = 0x58;
        *(int *)((int)param_1 + 0x11) = param_1[1] * *param_1;
        break;
      case 3:
        iVar4 = param_1[1] * *param_1;
        *param_1 = iVar4;
        *(int *)((int)param_1 + 0x11) = iVar4 / param_1[1];
        uVar2 = FUN_0048fc95();
        *(undefined1 *)(param_1 + 3) = 0x3a;
        *(int *)((int)param_1 + 0x15) =
             (int)(uVar2 * 0x14) / 0x7fff + -8 + *(int *)((int)param_1 + 0x11);
        break;
      default:
        FUN_00483730((byte *)s__s__d___Wrong_Operator__1___d__004b93c4);
      }
      *(undefined4 *)((int)param_1 + 0xd) = *(undefined4 *)((int)param_1 + 0x11);
      do {
        uVar2 = FUN_0048fc95();
        iVar4 = ((int)uVar2 % (iVar6 / 2) - ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2)) +
                *(int *)((int)param_1 + 0x11);
        *(int *)((int)param_1 + 0x15) = iVar4;
      } while (iVar4 < 1);
      while (iVar4 % iVar1 != 0) {
        iVar4 = *(int *)((int)param_1 + 0x15) + 1;
        *(int *)((int)param_1 + 0x15) = iVar4;
      }
    } while (*(int *)((int)param_1 + 0x11) == *(int *)((int)param_1 + 0x15));
    uVar2 = FUN_0048fc95();
    uVar2 = uVar2 & 0x80000001;
    bVar7 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar7) {
      FUN_00448520((int)param_1);
    }
    *(undefined4 *)((int)param_1 + 0x81) = 1;
    FUN_00448c90(param_1);
  }
  return;
}


