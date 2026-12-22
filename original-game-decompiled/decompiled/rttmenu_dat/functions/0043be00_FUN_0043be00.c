
/* ==== FUN_0043be00 @ 0043be00 ==== 
 * signature: undefined4 __stdcall FUN_0043be00(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, short param_5, int * * param_6)
 * body: 0043be00-0043c31b
 */

undefined4
FUN_0043be00(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,short param_5,
            int **param_6)

{
  int *piVar1;
  ushort *puVar2;
  short *psVar3;
  int **ppiVar4;
  void *unaff_ESI;
  void *pvVar5;
  char *pcVar6;
  int **ppiStack_18;
  int ***pppiStack_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  ppiVar4 = param_6;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044b208;
  local_c = ExceptionList;
  switch(param_2) {
  case (int *)0x66:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x1) {
      pppiStack_14 = (int ***)(*param_6)[2];
      ppiStack_18 = (int **)0x43bf34;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x24))();
      ExceptionList = unaff_ESI;
      return 0;
    }
    pppiStack_14 = (int ***)0x1;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469e98;
    break;
  default:
    goto switchD_0043be2c_caseD_67;
  case (int *)0x68:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x0) {
      pppiStack_14 = (int ***)0x43bfbd;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x2c))();
      ExceptionList = local_c;
      return 0;
    }
    pppiStack_14 = (int ***)0x0;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469e00;
    break;
  case (int *)0x69:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x2) {
      pppiStack_14 = (int ***)CONCAT22((short)((uint)unaff_ESI >> 0x10),(short)(*param_6)[2]);
      ppiStack_18 = (int **)(*param_6)[6];
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x30))();
      ExceptionList = pppiStack_14;
      return 0;
    }
    pppiStack_14 = (int ***)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469db0;
    break;
  case (int *)0x6a:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x0) {
      pppiStack_14 = (int ***)0x43c047;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x34))();
      ExceptionList = local_c;
      return 0;
    }
    pppiStack_14 = (int ***)0x0;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469d64;
    break;
  case (int *)0x6b:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x6) {
      piVar1 = *param_6;
      pppiStack_14 = (int ***)piVar1[2];
      ppiStack_18 = (int **)piVar1[6];
      pvVar5 = (void *)piVar1[0x12];
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x38))(piVar1[0x16],pvVar5,piVar1[0xe],piVar1[10]);
      ExceptionList = pvVar5;
      return 0;
    }
    pppiStack_14 = (int ***)0x6;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469c78;
    break;
  case (int *)0x6c:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x2) {
      pppiStack_14 = (int ***)(*param_6)[2];
      ppiStack_18 = (int **)(*param_6)[6];
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x28))();
      ExceptionList = pppiStack_14;
      return 0;
    }
    pppiStack_14 = (int ***)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469e4c;
    break;
  case (int *)0xc8:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x6) {
      piVar1 = *param_6;
      pppiStack_14 = (int ***)piVar1[2];
      ppiStack_18 = (int **)piVar1[6];
      pvVar5 = (void *)piVar1[0x12];
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x40))(piVar1[0x16],pvVar5,piVar1[0xe],piVar1[10]);
      ExceptionList = pvVar5;
      return 0;
    }
    pppiStack_14 = (int ***)0x6;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469d14;
    break;
  case (int *)0xc9:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x1) {
      pppiStack_14 = (int ***)(*param_6)[2];
      ppiStack_18 = (int **)0x43c0e7;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x44))();
      ExceptionList = unaff_ESI;
      return 0;
    }
    pppiStack_14 = (int ***)0x1;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469cc0;
    break;
  case (int *)0xcc:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x6) {
      piVar1 = *param_6;
      pppiStack_14 = (int ***)piVar1[2];
      ppiStack_18 = (int **)piVar1[6];
      pvVar5 = (void *)piVar1[0x12];
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x48))(piVar1[0x16],pvVar5,piVar1[0xe],piVar1[10]);
      ExceptionList = pvVar5;
      return 0;
    }
    pppiStack_14 = (int ***)0x6;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469c2c;
    break;
  case (int *)0xfa:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x7) {
      piVar1 = *param_6;
      pppiStack_14 = *(int ****)(piVar1[2] + 8);
      ppiStack_18 = *(int ***)(piVar1[6] + 8);
      pvVar5 = *(void **)(piVar1[0x12] + 8);
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x1c))
                (*(undefined4 *)(piVar1[0x16] + 8),pvVar5,*(undefined4 *)(piVar1[0xe] + 8),
                 *(undefined4 *)(piVar1[10] + 8));
      ExceptionList = pvVar5;
      return 0;
    }
    pppiStack_14 = (int ***)0x7;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469f34;
    break;
  case (int *)0xfb:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x2) {
      pppiStack_14 = &param_6;
      ppiStack_18 = &param_1;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x3c))();
      puVar2 = (ushort *)*ppiVar4;
      if ((puVar2[8] & 0x4009) != 0) {
        ppiStack_18 = (int **)0x1be;
        FUN_00423d00((byte *)s__s__d____Event_sink_param_1_is_n_00469bb4);
        ExceptionList = local_c;
        return 0x80004001;
      }
      if ((*puVar2 & 0x400b) == 0) {
        ppiStack_18 = (int **)0x1c7;
        FUN_00423d00((byte *)s__s__d____Event_sink_param_0_is_n_00469b84);
        ExceptionList = local_c;
        return 0x80004001;
      }
      ppiStack_18 = (int **)&DAT_00469b7c;
      **(short **)(puVar2 + 4) = param_5;
      if (param_5 == 0) {
        ppiStack_18 = (int **)s_FALSE_00469b74;
      }
      FUN_00423b10((byte *)s__s__d____OpenNewWindow__s__00469b58);
      ExceptionList = unaff_ESI;
      return 0;
    }
    pppiStack_14 = (int ***)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469be4;
    break;
  case (int *)0xfc:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x2) {
      pppiStack_14 = *(int ****)((*param_6)[2] + 8);
      ppiStack_18 = (int **)0x43beee;
      ExceptionList = &local_c;
      (**(code **)(*param_1 + 0x20))();
      ExceptionList = unaff_ESI;
      return 0;
    }
    pppiStack_14 = (int ***)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469ee4;
    break;
  case (int *)0x103:
    ppiStack_18 = (int **)param_6[2];
    if (ppiStack_18 == (int **)0x2) {
      puVar2 = (ushort *)*param_6;
      if (((*puVar2 & 0x400c) != 0) && (puVar2[8] == 9)) {
        param_2 = *(int **)(puVar2 + 0xc);
        ExceptionList = &local_c;
        if (param_2 != (int *)0x0) {
          ppiStack_18 = (int **)0x43c2bd;
          ExceptionList = &local_c;
          pppiStack_14 = (int ***)param_2;
          (**(code **)(*param_2 + 4))();
        }
        local_4 = 0;
        psVar3 = (short *)(*ppiVar4)[2];
        if (*psVar3 == 8) {
          pppiStack_14 = *(int ****)(psVar3 + 4);
          param_6 = (int **)&ppiStack_18;
          ppiStack_18 = (int **)param_2;
          FUN_004342e0(&ppiStack_18,(int *)&param_2);
          (**(code **)(*param_1 + 0x4c))();
        }
        local_4 = 0xffffffff;
        if (param_2 != (int *)0x0) {
          ppiStack_18 = (int **)0x43c308;
          pppiStack_14 = (int ***)param_2;
          (**(code **)(*param_2 + 8))();
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    pppiStack_14 = (int ***)0x2;
    pcVar6 = s__s__d____Invalid_nr__of_args_for_00469b0c;
  }
  ExceptionList = &local_c;
  FUN_00423b10((byte *)pcVar6);
switchD_0043be2c_caseD_67:
  ExceptionList = local_c;
  return 0x80004001;
}


