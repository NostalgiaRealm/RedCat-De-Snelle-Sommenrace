
/* ==== FUN_0043dac0 @ 0043dac0 ==== 
 * signature: undefined4 __thiscall FUN_0043dac0(void * this, byte * param_1)
 * body: 0043dac0-0043dc85
 */

uint __thiscall FUN_0043dac0(void *this,byte *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0044b360;
  local_10 = ExceptionList;
  puVar1 = (uint *)((int)this + 4);
  ExceptionList = &local_10;
  *puVar1 = 0;
  *(byte **)((int)this + 0xc) = param_1;
  FUN_00423b10((byte *)s_DB__s__d____Request_for_opening___0046a6c4);
  uVar2 = FUN_0043e390((char *)param_1,(long *)puVar1);
  if ((char)uVar2 == '\0') {
    uVar3 = FUN_0043d8e0(s__s__d____Error_setting_current_b_0046a698);
  }
  else {
    uVar3 = *puVar1;
    puVar4 = (ushort *)FUN_0043cc00(param_1);
    iVar5 = FUN_0044169a((ushort *)(u_mtext_html_0046a172 + 1),puVar4);
    if (iVar5 == 0) {
      FUN_00423b10((byte *)s__s__d______s__contains_html_0046a678);
      *puVar1 = *puVar1 + 0xfe;
    }
    else {
      FUN_00423b10((byte *)s__s__d______s__contains_no_html_0046a658);
      *puVar1 = uVar3;
    }
    local_8 = 0;
    pvVar6 = operator_new(*puVar1);
    *(void **)((int)this + 8) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      uVar3 = FUN_00423b10((byte *)s__s__d____Error_allocating_data_f_0046a624);
    }
    else {
      local_8 = 0xffffffff;
      if (iVar5 == 0) {
        puVar7 = (undefined4 *)((int)pvVar6 + uVar3);
        for (iVar5 = 0x3f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = 0x20202020;
          puVar7 = puVar7 + 1;
        }
        *(undefined2 *)puVar7 = 0x2020;
      }
      FUN_00423b10((byte *)s_DB__s__d____Loading_binary_data_0046a600);
      uVar2 = FUN_0043e480(*(char **)((int)this + 8),uVar3);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_00423b10((byte *)s__s__d____Loaded___s__size__ld_0046a5c0);
        ExceptionList = local_10;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      FUN_00423b10((byte *)s__s__d____Error_loading___s__0046a5e0);
      uVar3 = FUN_0043eed0(*(LPVOID *)((int)this + 8));
      *(undefined4 *)((int)this + 8) = 0;
    }
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}


