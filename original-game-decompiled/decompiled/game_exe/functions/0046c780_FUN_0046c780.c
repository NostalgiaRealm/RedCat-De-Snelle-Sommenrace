
/* ==== FUN_0046c780 @ 0046c780 ==== 
 * signature: undefined __cdecl FUN_0046c780(undefined4 param_1, LPCSTR param_2)
 * body: 0046c780-0046c991
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046c780(undefined4 param_1,LPCSTR param_2)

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
  
  piVar2 = (int *)FUN_0046d830(param_2,&DAT_0049ac84);
  if (piVar2 == (int *)0x0) {
    FUN_004611f0(s__s__d_____save_bmp__can_t_create_0049d448);
  }
  _DAT_00515542 = (DAT_00499910 * DAT_0049990c + 0x12) * 3;
  _DAT_00515540 = 0x4d42;
  _DAT_00515546 = 0;
  _DAT_00515548 = 0;
  _DAT_0051554a = 0x36;
  _DAT_00515550 = 0x28;
  _DAT_00515554 = DAT_0049990c;
  _DAT_00515558 = DAT_00499910;
  _DAT_0051555c = 1;
  _DAT_0051555e = 0x18;
  _DAT_00515560 = 0;
  _DAT_00515564 = 0;
  _DAT_00515568 = 0;
  _DAT_0051556c = 0;
  _DAT_00515570 = 0;
  _DAT_00515574 = 0;
  FUN_0046d6b0(&DAT_00515540,1,0xe,piVar2);
  FUN_0046d6b0(&DAT_00515550,1,0x28,piVar2);
  FUN_00464c20();
  iVar3 = FUN_004618a0(DAT_00505ce4);
  local_4 = 0;
  local_8 = (ushort *)(iVar3 + (DAT_00499910 + -1) * local_c);
  iVar3 = DAT_0049990c;
  iVar4 = DAT_00499910;
  if (0 < DAT_00499910) {
    do {
      iVar5 = 0;
      puVar6 = local_8;
      if (0 < iVar3) {
        do {
          uVar1 = *puVar6;
          local_d = (char)((int)(_DAT_0050afd8 & uVar1) >>
                          ((char)DAT_0050afd0 + (byte)DAT_0050afd4 & 0x1f)) <<
                    ((byte)DAT_0050afe4 & 0x1f);
          local_e = (char)((int)(_DAT_0050afdc & uVar1) >> ((byte)DAT_0050afd4 & 0x1f)) <<
                    ((byte)DAT_0050afe8 & 0x1f);
          param_2 = (LPCSTR)CONCAT31(param_2._1_3_,
                                     ((byte)_DAT_0050afe0 & (byte)uVar1) <<
                                     ((byte)DAT_0050afec & 0x1f));
          FUN_0046d6b0((char *)&param_2,1,1,piVar2);
          FUN_0046d6b0(&local_e,1,1,piVar2);
          FUN_0046d6b0(&local_d,1,1,piVar2);
          puVar6 = puVar6 + 1;
          iVar5 = iVar5 + 1;
          iVar3 = DAT_0049990c;
          iVar4 = DAT_00499910;
        } while (iVar5 < DAT_0049990c);
      }
      local_8 = (ushort *)((int)local_8 - local_c);
      local_4 = local_4 + 1;
    } while (local_4 < iVar4);
  }
  FUN_004619c0(DAT_00505ce4,local_8);
  FUN_0046d630(piVar2);
  return;
}


