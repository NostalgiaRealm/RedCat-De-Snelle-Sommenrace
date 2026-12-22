
/* ==== FUN_004104d0 @ 004104d0 ==== 
 * signature: undefined __fastcall FUN_004104d0(int param_1)
 * body: 004104d0-004107ba
 */

void __fastcall FUN_004104d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_004262e6((byte *)s__s__d___Generate_Process__00465570);
  uVar1 = FUN_0044dcd4();
  *(int *)(param_1 + 0x137) = (int)uVar1 % 0xb;
  do {
    uVar1 = FUN_0044dcd4();
    uVar1 = uVar1 & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(param_1 + 0x147) = uVar1;
    switch(uVar1) {
    case 0:
      if (*(int *)(param_1 + 0x173) != 0) {
        iVar4 = *(int *)(param_1 + 0x173) - *(int *)(param_1 + 0x193);
        uVar1 = FUN_0044dcd4();
        *(int *)(param_1 + 0x13f) = (int)uVar1 % iVar4 + 1 + *(int *)(param_1 + 0x193);
        uVar1 = FUN_0044dcd4();
        iVar2 = *(int *)(param_1 + 0x157);
        *(int *)(param_1 + 0x143) = (int)uVar1 % iVar4 + 1 + *(int *)(param_1 + 0x197);
        iVar4 = *(int *)(param_1 + 0x153);
        goto LAB_004106ac;
      }
      break;
    case 1:
      if (*(int *)(param_1 + 0x17b) != 0) {
        iVar4 = *(int *)(param_1 + 0x17b) - *(int *)(param_1 + 0x19b);
        uVar1 = FUN_0044dcd4();
        *(int *)(param_1 + 0x13f) = (int)uVar1 % iVar4 + 1 + *(int *)(param_1 + 0x19b);
        uVar1 = FUN_0044dcd4();
        iVar2 = *(int *)(param_1 + 0x15f);
        *(int *)(param_1 + 0x143) = (int)uVar1 % iVar4 + 1 + *(int *)(param_1 + 0x19f);
        iVar4 = *(int *)(param_1 + 0x15b);
        goto LAB_004106ac;
      }
      break;
    case 2:
      if (*(int *)(param_1 + 0x183) != 0) {
        iVar2 = *(int *)(param_1 + 0x1a3);
        uVar1 = FUN_0044dcd4();
        iVar3 = *(int *)(param_1 + 0x1a7);
        *(int *)(param_1 + 0x13f) = (int)uVar1 % (*(int *)(param_1 + 0x183) - iVar2) + 1 + iVar2;
        uVar1 = FUN_0044dcd4();
        iVar4 = *(int *)(param_1 + 0x163);
        iVar2 = *(int *)(param_1 + 0x167);
        *(int *)(param_1 + 0x143) = (int)uVar1 % (*(int *)(param_1 + 0x187) - iVar3) + 1 + iVar3;
        goto LAB_004106ac;
      }
      break;
    case 3:
      if (*(int *)(param_1 + 0x18b) != 0) {
        iVar4 = *(int *)(param_1 + 0x18b) - *(int *)(param_1 + 0x1ab);
        uVar1 = FUN_0044dcd4();
        *(int *)(param_1 + 0x13f) = (int)uVar1 % iVar4 + 1 + *(int *)(param_1 + 0x1ab);
        uVar1 = FUN_0044dcd4();
        iVar2 = *(int *)(param_1 + 0x16f);
        *(int *)(param_1 + 0x143) = (int)uVar1 % iVar4 + 1 + *(int *)(param_1 + 0x1af);
        iVar4 = *(int *)(param_1 + 0x16b);
LAB_004106ac:
        iVar3 = *(int *)(param_1 + 0x13f);
        while (iVar3 % iVar4 != 0) {
          iVar3 = *(int *)(param_1 + 0x13f) + 1;
          *(int *)(param_1 + 0x13f) = iVar3;
        }
        iVar4 = *(int *)(param_1 + 0x143);
        while (iVar4 % iVar2 != 0) {
          iVar4 = *(int *)(param_1 + 0x143) + 1;
          *(int *)(param_1 + 0x143) = iVar4;
        }
        switch(*(undefined4 *)(param_1 + 0x147)) {
        case 0:
          *(int *)(param_1 + 0x1b3) = *(int *)(param_1 + 0x143) + *(int *)(param_1 + 0x13f);
          break;
        case 1:
          iVar2 = *(int *)(param_1 + 0x13f);
          if (iVar2 < *(int *)(param_1 + 0x143)) {
            *(int *)(param_1 + 0x13f) = *(int *)(param_1 + 0x143);
            *(int *)(param_1 + 0x143) = iVar2;
          }
          *(int *)(param_1 + 0x1b3) = *(int *)(param_1 + 0x13f) - *(int *)(param_1 + 0x143);
          break;
        case 2:
          *(int *)(param_1 + 0x1b3) = *(int *)(param_1 + 0x143) * *(int *)(param_1 + 0x13f);
          break;
        case 3:
          iVar2 = *(int *)(param_1 + 0x13f) * *(int *)(param_1 + 0x143);
          *(int *)(param_1 + 0x13f) = iVar2;
          *(int *)(param_1 + 0x1b3) = iVar2 / *(int *)(param_1 + 0x143);
          break;
        default:
          FUN_004265ba((byte *)s__s__d___Wrong_Operator__1___d__00465528);
        }
        FUN_004262e6((byte *)s__s__d___Generate_Done__00465510);
        return;
      }
      break;
    default:
      FUN_004262e6((byte *)s__s__Unhandled_Calculation_at_lin_00465548);
    }
  } while( true );
}


