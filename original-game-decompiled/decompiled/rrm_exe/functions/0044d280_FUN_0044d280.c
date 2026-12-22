
/* ==== FUN_0044d280 @ 0044d280 ==== 
 * signature: undefined4 __thiscall FUN_0044d280(void * this, byte * param_1)
 * body: 0044d280-0044d445
 */

uint __thiscall FUN_0044d280(void *this,byte *param_1)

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
  pcStack_c = FUN_0045af50;
  local_10 = ExceptionList;
  puVar1 = (uint *)((int)this + 4);
  ExceptionList = &local_10;
  *puVar1 = 0;
  *(byte **)((int)this + 0xc) = param_1;
  FUN_004262e6((byte *)s_DB__s__d____Request_for_opening___004751d8);
  uVar2 = FUN_00425b20((char *)param_1,(long *)puVar1);
  if ((char)uVar2 == '\0') {
    uVar3 = FUN_00449d60(s__s__d____Error_setting_current_b_004751ac);
  }
  else {
    uVar3 = *puVar1;
    puVar4 = (ushort *)FUN_0044bc00(param_1);
    iVar5 = FUN_0044f6f9((ushort *)(u_mtext_html_00474c12 + 1),puVar4);
    if (iVar5 == 0) {
      FUN_004262e6((byte *)s__s__d______s__contains_html_0047518c);
      *puVar1 = *puVar1 + 0xfe;
    }
    else {
      FUN_004262e6((byte *)s__s__d______s__contains_no_html_0047516c);
      *puVar1 = uVar3;
    }
    local_8 = 0;
    pvVar6 = operator_new(*puVar1);
    *(void **)((int)this + 8) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      uVar3 = FUN_004262e6((byte *)s__s__d____Error_allocating_data_f_00475138);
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
      FUN_004262e6((byte *)s_DB__s__d____Loading_binary_data_00475114);
      uVar2 = FUN_00425c10(*(char **)((int)this + 8),uVar3);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_004262e6((byte *)s__s__d____Loaded___s__size__ld_004750d4);
        ExceptionList = local_10;
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      FUN_004262e6((byte *)s__s__d____Error_loading___s__004750f4);
      uVar3 = FUN_0044d596(*(LPVOID *)((int)this + 8));
      *(undefined4 *)((int)this + 8) = 0;
    }
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}


