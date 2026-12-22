
/* ==== FUN_00471110 @ 00471110 ==== 
 * signature: undefined __cdecl FUN_00471110(undefined4 param_1, LPCSTR param_2)
 * body: 00471110-00471321
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00471110(undefined4 param_1,LPCSTR param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  char local_e;
  char local_d;
  int local_c;
  ushort *local_8;
  int local_4;
  
  piVar2 = (int *)FUN_004721a0(param_2,&DAT_004a233c);
  if (piVar2 == (int *)0x0) {
    FUN_00465b80(s__s__d_____save_bmp__can_t_create_004a4b00);
  }
  _DAT_0051ceba = (DAT_004a0fc8 * DAT_004a0fc4 + 0x12) * 3;
  _DAT_0051ceb8 = 0x4d42;
  _DAT_0051cebe = 0;
  _DAT_0051cec0 = 0;
  _DAT_0051cec2 = 0x36;
  _DAT_0051cec8 = 0x28;
  _DAT_0051cecc = DAT_004a0fc4;
  _DAT_0051ced0 = DAT_004a0fc8;
  _DAT_0051ced4 = 1;
  _DAT_0051ced6 = 0x18;
  _DAT_0051ced8 = 0;
  _DAT_0051cedc = 0;
  _DAT_0051cee0 = 0;
  _DAT_0051cee4 = 0;
  _DAT_0051cee8 = 0;
  _DAT_0051ceec = 0;
  FUN_00472020(&DAT_0051ceb8,1,0xe,piVar2);
  FUN_00472020(&DAT_0051cec8,1,0x28,piVar2);
  FUN_004695b0();
  iVar3 = FUN_00466230(DAT_0050d65c);
  local_4 = 0;
  local_8 = (ushort *)(iVar3 + (DAT_004a0fc8 + -1) * local_c);
  iVar3 = DAT_004a0fc4;
  iVar4 = DAT_004a0fc8;
  if (0 < DAT_004a0fc8) {
    do {
      iVar5 = 0;
      puVar6 = local_8;
      if (0 < iVar3) {
        do {
          uVar1 = *puVar6;
          local_d = (char)((int)(_DAT_00512950 & uVar1) >>
                          ((char)DAT_00512948 + (byte)DAT_0051294c & 0x1f)) <<
                    ((byte)DAT_0051295c & 0x1f);
          local_e = (char)((int)(_DAT_00512954 & uVar1) >> ((byte)DAT_0051294c & 0x1f)) <<
                    ((byte)DAT_00512960 & 0x1f);
          param_2 = (LPCSTR)CONCAT31(param_2._1_3_,
                                     ((byte)_DAT_00512958 & (byte)uVar1) <<
                                     ((byte)DAT_00512964 & 0x1f));
          FUN_00472020((char *)&param_2,1,1,piVar2);
          FUN_00472020(&local_e,1,1,piVar2);
          FUN_00472020(&local_d,1,1,piVar2);
          puVar6 = puVar6 + 1;
          iVar5 = iVar5 + 1;
          iVar3 = DAT_004a0fc4;
          iVar4 = DAT_004a0fc8;
        } while (iVar5 < DAT_004a0fc4);
      }
      local_8 = (ushort *)((int)local_8 - local_c);
      local_4 = local_4 + 1;
    } while (local_4 < iVar4);
  }
  FUN_00466350(DAT_0050d65c,local_8);
  FUN_00471fa0(piVar2);
  return;
}


