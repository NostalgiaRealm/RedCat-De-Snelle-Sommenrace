
/* ==== FUN_00438810 @ 00438810 ==== 
 * signature: undefined __fastcall FUN_00438810(int * param_1)
 * body: 00438810-00438a33
 */

void __fastcall FUN_00438810(int *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = false;
  do {
    uVar3 = FUN_00471770();
    uVar4 = (int)uVar3 >> 0x1f;
    iVar5 = ((uVar3 ^ uVar4) - uVar4 & 3 ^ uVar4) - uVar4;
    switch(iVar5) {
    case 0:
      if (*(int *)((int)param_1 + 0x21) != 0) {
        bVar2 = true;
      }
      break;
    case 1:
      if (*(int *)((int)param_1 + 0x29) != 0) {
        bVar2 = true;
      }
      break;
    case 2:
      if (*(int *)((int)param_1 + 0x31) != 0) {
        bVar2 = true;
      }
      break;
    case 3:
      if (*(int *)((int)param_1 + 0x39) != 0) {
        bVar2 = true;
      }
      break;
    default:
      FUN_004659d0(s__s__Unhandled_Calculation_at_lin_0049884c);
    }
  } while (!bVar2);
  switch(iVar5) {
  case 0:
    uVar3 = FUN_00471770();
    *param_1 = (int)uVar3 % *(int *)((int)param_1 + 0x21) + 1;
    uVar3 = FUN_00471770();
    iVar5 = (int)uVar3 % *(int *)((int)param_1 + 0x25) + 1;
    param_1[1] = iVar5;
    *(int *)((int)param_1 + 0x11) = *param_1 + iVar5;
    uVar3 = FUN_00471770();
    *(undefined1 *)(param_1 + 3) = 0x2b;
    *(int *)((int)param_1 + 0x15) =
         (int)(uVar3 * 0x14) / 0x7fff + -8 + *(int *)((int)param_1 + 0x11);
    break;
  case 1:
    uVar3 = FUN_00471770();
    *param_1 = (int)uVar3 % *(int *)((int)param_1 + 0x29) + 1;
    uVar3 = FUN_00471770();
    iVar5 = (int)uVar3 % *(int *)((int)param_1 + 0x2d) + 1;
    param_1[1] = iVar5;
    if (*param_1 < iVar5) {
      FUN_00438d80(param_1);
    }
    *(int *)((int)param_1 + 0x11) = *param_1 - param_1[1];
    uVar3 = FUN_00471770();
    *(undefined1 *)(param_1 + 3) = 0x2d;
    *(int *)((int)param_1 + 0x15) =
         (int)(uVar3 * 0x14) / 0x7fff + -8 + *(int *)((int)param_1 + 0x11);
    break;
  case 2:
    uVar3 = FUN_00471770();
    *param_1 = (int)uVar3 % *(int *)((int)param_1 + 0x31) + 1;
    uVar3 = FUN_00471770();
    iVar5 = (int)uVar3 % *(int *)((int)param_1 + 0x35) + 1;
    param_1[1] = iVar5;
    *(int *)((int)param_1 + 0x11) = *param_1 * iVar5;
    uVar3 = FUN_00471770();
    *(undefined1 *)(param_1 + 3) = 0x58;
    *(int *)((int)param_1 + 0x15) =
         (int)(uVar3 * 0x14) / 0x7fff + -4 + *(int *)((int)param_1 + 0x11);
    break;
  case 3:
    uVar3 = FUN_00471770();
    *param_1 = (int)uVar3 % (*(int *)((int)param_1 + 0x39) + -1) + 1;
    uVar3 = FUN_00471770();
    iVar1 = *param_1;
    iVar5 = (int)uVar3 % (*(int *)((int)param_1 + 0x3d) + -1) + 1;
    *param_1 = iVar1 * iVar5;
    param_1[1] = iVar5;
    *(int *)((int)param_1 + 0x11) = (iVar1 * iVar5) / iVar5;
    uVar3 = FUN_00471770();
    *(undefined1 *)(param_1 + 3) = 0x3a;
    *(int *)((int)param_1 + 0x15) =
         (int)(uVar3 * 0x14) / 0x7fff + -8 + *(int *)((int)param_1 + 0x11);
    break;
  default:
    FUN_00465b80(s__s__d___Wrong_Operator__1___d__004988a4);
  }
  *(undefined4 *)((int)param_1 + 0xd) = *(undefined4 *)((int)param_1 + 0x11);
  uVar3 = FUN_00471770();
  uVar4 = (int)uVar3 >> 0x1f;
  if (((uVar3 ^ uVar4) - uVar4 & 1 ^ uVar4) != uVar4) {
    FUN_00438d70((int)param_1);
  }
  *(undefined4 *)((int)param_1 + 0x41) = 1;
  return;
}


