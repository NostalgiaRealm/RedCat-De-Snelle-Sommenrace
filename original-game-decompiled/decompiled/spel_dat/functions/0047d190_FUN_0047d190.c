
/* ==== FUN_0047d190 @ 0047d190 ==== 
 * signature: undefined __fastcall FUN_0047d190(int * param_1)
 * body: 0047d190-0047d354
 */

void __fastcall FUN_0047d190(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  FUN_0047c2d0(param_1);
  iVar3 = DAT_00530b34;
  bVar1 = false;
  if (param_1[2] == 1) {
    if (DAT_00530b34 != 2) {
      bVar1 = true;
      if (DAT_00530ae4 != 1) {
        FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
      }
      if (DAT_00530b34 != 2) {
        DAT_00530b34 = 2;
        iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,8,2);
        if (iVar2 != 0) {
          FUN_0047e280(iVar2);
          FUN_00483730((byte *)s__s__d_____FILL_MODE__error_setti_004bc7b8);
        }
      }
    }
  }
  else if ((param_1[2] == 2) && (DAT_00530b34 != 1)) {
    if (DAT_00530ae4 != 1) {
      FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
    }
    if (DAT_00530b34 != 1) {
      DAT_00530b34 = 1;
      iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,8,1);
      if (iVar2 != 0) {
        FUN_0047e280(iVar2);
        FUN_00483730((byte *)s__s__d_____FILL_MODE__error_setti_004bc7b8);
      }
    }
    bVar1 = true;
  }
  if (((param_1[0x29] != 0) && (0 < *param_1)) && (*param_1 < 3)) {
    iVar2 = (**(code **)(*DAT_00530acc + 0x78))
                      (DAT_00530acc,4,3,param_1[0x22],param_1[0x23],param_1[0x28],param_1[0x29],8);
    if (iVar2 != 0) {
      FUN_0047e280(iVar2);
      FUN_00483730((byte *)s__s__d____D3DError_DrawPrimitive___004c1794);
    }
  }
  if (bVar1) {
    if (DAT_00530ae4 != 1) {
      FUN_00483730((byte *)s__s__d____device_was_not_initiali_004c2cd4);
    }
    if (DAT_00530b34 != iVar3) {
      DAT_00530b34 = iVar3;
      iVar3 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,8,iVar3);
      if (iVar3 != 0) {
        FUN_0047e280(iVar3);
        FUN_00483730((byte *)s__s__d_____FILL_MODE__error_setti_004bc7b8);
      }
    }
  }
  return;
}


