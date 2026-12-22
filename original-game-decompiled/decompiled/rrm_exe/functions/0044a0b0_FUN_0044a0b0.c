
/* ==== FUN_0044a0b0 @ 0044a0b0 ==== 
 * signature: undefined4 __stdcall FUN_0044a0b0(int * param_1, int * param_2)
 * body: 0044a0b0-0044a5cb
 */

undefined4 FUN_0044a0b0(int *param_1,int *param_2)

{
  int iVar1;
  ushort *puVar2;
  short *psVar3;
  int *piVar4;
  void *unaff_ESI;
  short sStack00000018;
  void *pvVar5;
  char *pcVar6;
  int **ppiStack_18;
  int *piStack_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  piVar4 = (int *)_sStack00000018;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045ab08;
  local_c = ExceptionList;
  switch(param_2) {
  case (int *)0x66:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x1) {
      piStack_14 = *(int **)((int)*_sStack00000018 + 8);
      ppiStack_18 = (int **)0x44a1e4;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x24))();
      ExceptionList = unaff_ESI;
      return 0;
    }
    piStack_14 = (int *)0x1;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00474778;
    break;
  default:
    goto switchD_0044a0dc_caseD_67;
  case (int *)0x68:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x0) {
      piStack_14 = (int *)0x44a26d;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x2c))();
      ExceptionList = local_c;
      return 0;
    }
    piStack_14 = (int *)0x0;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_004746e0;
    break;
  case (int *)0x69:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x2) {
      piStack_14 = (int *)CONCAT22((short)((uint)unaff_ESI >> 0x10),
                                   *(undefined2 *)((int)*_sStack00000018 + 8));
      ppiStack_18 = *(int ***)((int)*_sStack00000018 + 0x18);
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x30))();
      ExceptionList = piStack_14;
      return 0;
    }
    piStack_14 = (int *)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00474690;
    break;
  case (int *)0x6a:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x0) {
      piStack_14 = (int *)0x44a2f7;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x34))();
      ExceptionList = local_c;
      return 0;
    }
    piStack_14 = (int *)0x0;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00474644;
    break;
  case (int *)0x6b:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x6) {
      iVar1 = (int)*_sStack00000018;
      piStack_14 = *(int **)(iVar1 + 8);
      ppiStack_18 = *(int ***)(iVar1 + 0x18);
      pvVar5 = *(void **)(iVar1 + 0x48);
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x38))
                (*(undefined4 *)(iVar1 + 0x58),pvVar5,*(undefined4 *)(iVar1 + 0x38),
                 *(undefined4 *)(iVar1 + 0x28));
      ExceptionList = pvVar5;
      return 0;
    }
    piStack_14 = (int *)0x6;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00474558;
    break;
  case (int *)0x6c:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x2) {
      piStack_14 = *(int **)((int)*_sStack00000018 + 8);
      ppiStack_18 = *(int ***)((int)*_sStack00000018 + 0x18);
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x28))();
      ExceptionList = piStack_14;
      return 0;
    }
    piStack_14 = (int *)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_0047472c;
    break;
  case (int *)0xc8:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x6) {
      iVar1 = (int)*_sStack00000018;
      piStack_14 = *(int **)(iVar1 + 8);
      ppiStack_18 = *(int ***)(iVar1 + 0x18);
      pvVar5 = *(void **)(iVar1 + 0x48);
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x40))
                (*(undefined4 *)(iVar1 + 0x58),pvVar5,*(undefined4 *)(iVar1 + 0x38),
                 *(undefined4 *)(iVar1 + 0x28));
      ExceptionList = pvVar5;
      return 0;
    }
    piStack_14 = (int *)0x6;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_004745f4;
    break;
  case (int *)0xc9:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x1) {
      piStack_14 = *(int **)((int)*_sStack00000018 + 8);
      ppiStack_18 = (int **)0x44a397;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x44))();
      ExceptionList = unaff_ESI;
      return 0;
    }
    piStack_14 = (int *)0x1;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_004745a0;
    break;
  case (int *)0xcc:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x6) {
      iVar1 = (int)*_sStack00000018;
      piStack_14 = *(int **)(iVar1 + 8);
      ppiStack_18 = *(int ***)(iVar1 + 0x18);
      pvVar5 = *(void **)(iVar1 + 0x48);
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x48))
                (*(undefined4 *)(iVar1 + 0x58),pvVar5,*(undefined4 *)(iVar1 + 0x38),
                 *(undefined4 *)(iVar1 + 0x28));
      ExceptionList = pvVar5;
      return 0;
    }
    piStack_14 = (int *)0x6;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_0047450c;
    break;
  case (int *)0xfa:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x7) {
      iVar1 = (int)*_sStack00000018;
      piStack_14 = *(int **)(*(int *)(iVar1 + 8) + 8);
      ppiStack_18 = *(int ***)(*(int *)(iVar1 + 0x18) + 8);
      pvVar5 = *(void **)(*(int *)(iVar1 + 0x48) + 8);
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x1c))
                (*(undefined4 *)(*(int *)(iVar1 + 0x58) + 8),pvVar5,
                 *(undefined4 *)(*(int *)(iVar1 + 0x38) + 8),
                 *(undefined4 *)(*(int *)(iVar1 + 0x28) + 8));
      ExceptionList = pvVar5;
      return 0;
    }
    piStack_14 = (int *)0x7;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00474814;
    break;
  case (int *)0xfb:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x2) {
      piStack_14 = (int *)&stack0x00000018;
      ppiStack_18 = &param_1;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x3c))();
      puVar2 = (ushort *)*piVar4;
      if ((puVar2[8] & 0x4009) != 0) {
        piStack_14 = (int *)0x1be;
        ppiStack_18 = (int **)s_D__work_test2d_CBrowserEvents_cp_004743c8;
        FUN_004265ba((byte *)s__s__d____Event_sink_param_1_is_n_00474494);
        ExceptionList = local_c;
        return 0x80004001;
      }
      if ((*puVar2 & 0x400b) == 0) {
        piStack_14 = (int *)0x1c7;
        ppiStack_18 = (int **)s_D__work_test2d_CBrowserEvents_cp_004743c8;
        FUN_004265ba((byte *)s__s__d____Event_sink_param_0_is_n_00474464);
        ExceptionList = local_c;
        return 0x80004001;
      }
      piStack_14 = (int *)&DAT_0047445c;
      **(short **)(puVar2 + 4) = sStack00000018;
      if (sStack00000018 == 0) {
        piStack_14 = (int *)s_FALSE_00474454;
      }
      ppiStack_18 = (int **)0x1d0;
      FUN_004262e6((byte *)s__s__d____OpenNewWindow__s__00474438);
      ExceptionList = local_c;
      return 0;
    }
    piStack_14 = (int *)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_004744c4;
    break;
  case (int *)0xfc:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x2) {
      piStack_14 = *(int **)(*(int *)((int)*_sStack00000018 + 8) + 8);
      ppiStack_18 = (int **)0x44a19e;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x20))();
      ExceptionList = unaff_ESI;
      return 0;
    }
    piStack_14 = (int *)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_004747c4;
    break;
  case (int *)0x103:
    ppiStack_18 = _sStack00000018[2];
    if (ppiStack_18 == (int **)0x2) {
      puVar2 = (ushort *)*_sStack00000018;
      if (((*puVar2 & 0x400c) != 0) && (puVar2[8] == 9)) {
        param_2 = *(int **)(puVar2 + 0xc);
        ExceptionList = &local_c;
        if (param_2 != (int *)0x0) {
          ppiStack_18 = (int **)0x44a56d;
          ExceptionList = &local_c;
          piStack_14 = param_2;
          (**(code **)(*param_2 + 4))();
        }
        local_4 = 0;
        psVar3 = *(short **)(*piVar4 + 8);
        if (*psVar3 == 8) {
          piStack_14 = *(int **)(psVar3 + 4);
          _sStack00000018 = &ppiStack_18;
          ppiStack_18 = (int **)param_2;
          FUN_0041f460(&ppiStack_18,(int *)&param_2);
          (**(code **)(*param_1 + 0x4c))();
        }
        local_4 = 0xffffffff;
        if (param_2 != (int *)0x0) {
          ppiStack_18 = (int **)0x44a5b8;
          piStack_14 = param_2;
          (**(code **)(*param_2 + 8))();
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    piStack_14 = (int *)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_004743ec;
  }
  ExceptionList = &local_c;
  FUN_004262e6((byte *)pcVar6);
switchD_0044a0dc_caseD_67:
  ExceptionList = local_c;
  return 0x80004001;
}


