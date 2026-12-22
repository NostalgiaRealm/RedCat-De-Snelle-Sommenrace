
/* ==== FUN_0047cf40 @ 0047cf40 ==== 
 * signature: undefined __fastcall FUN_0047cf40(int * param_1)
 * body: 0047cf40-0047d181
 */

void __fastcall FUN_0047cf40(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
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
  if (*param_1 == 1) {
    iVar2 = (**(code **)(*DAT_00530acc + 0x78))
                      (DAT_00530acc,4,1,param_1[0x1e],param_1[0x1f],param_1[0x26],param_1[0x27],8);
    if (iVar2 == 0) goto LAB_0047d11b;
    if (param_1[0x2b] == 0) {
      FUN_00483730((byte *)s__s__d____string_is_not_initialis_004b8cc8);
    }
    FUN_0047e280(iVar2);
  }
  else {
    if (*param_1 != 2) goto LAB_0047d11b;
    iVar2 = (**(code **)(*DAT_00530acc + 0x78))
                      (DAT_00530acc,4,2,param_1[0x20],param_1[0x21],param_1[0x26],param_1[0x27],8);
    if (iVar2 == 0) goto LAB_0047d11b;
    if (param_1[0x2b] == 0) {
      FUN_00483730((byte *)s__s__d____string_is_not_initialis_004b8cc8);
    }
    FUN_0047e280(iVar2);
  }
  FUN_00483730((byte *)s__s__d____D3DError_DrawPrimitive___004c36b8);
LAB_0047d11b:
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


