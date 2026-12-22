
/* ==== FUN_0042d850 @ 0042d850 ==== 
 * signature: undefined4 __cdecl FUN_0042d850(LPCSTR param_1, LPCSTR param_2)
 * body: 0042d850-0042db1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0042d850(LPCSTR param_1,LPCSTR param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int local_1c;
  undefined4 local_18;
  char local_14 [20];
  
  iVar4 = 0;
  if (DAT_0048296c != 0) {
    FUN_00423b10((byte *)s__s__d____warning___double_call_t_00467228);
    return 0;
  }
  DAT_00482958 = (FILE *)FUN_004409f3(param_1,&DAT_00466268);
  if (DAT_00482958 != (FILE *)0x0) {
    FUN_00440a06((char *)&param_1,2,1,(int *)DAT_00482958);
    if ((short)param_1 < 1) {
      FUN_00423d00((byte *)s__s__d____could_not_open_<_s>_00467208);
      return 0x3e9;
    }
    _DAT_00482960 = (int)(short)param_1;
    DAT_00482964 = LocalAlloc(0x40,_DAT_00482960 * 0x1c);
    if (DAT_00482964 == (HLOCAL)0x0) {
      FUN_00423d00((byte *)s__s__d____error_not_enough_memory_004671cc);
      return 2000;
    }
    local_1c = 0;
    if (0 < _DAT_00482960) {
      do {
        FUN_00440a06(local_14,0x14,1,(int *)DAT_00482958);
        FUN_00440a06((char *)&local_18,1,4,(int *)DAT_00482958);
        uVar2 = 0xffffffff;
        pcVar5 = local_14;
        do {
          pcVar7 = pcVar5;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar5 = pcVar7 + -uVar2;
        pcVar7 = (char *)((int)DAT_00482964 + iVar4);
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        *(undefined4 *)((int)DAT_00482964 + iVar4 + 0x14) = local_18;
        if ((DAT_00482958->_flag & 0x20) != 0) {
          FUN_00423d00((byte *)s__s__d____error_while_reading_fil_004671a0);
          return 0x3e9;
        }
        local_1c = local_1c + 1;
        iVar4 = iVar4 + 0x1c;
      } while (local_1c < _DAT_00482960);
    }
    FUN_00440873(DAT_00482958);
    DAT_0048295c = FUN_004409f3(param_2,&DAT_00466268);
    if (DAT_0048295c != 0) {
      uVar2 = FUN_00449ac7(DAT_0048295c);
      DAT_00482954 = FUN_00449a4f(uVar2);
      FUN_00423b10(&DAT_00467198);
      FUN_00423b10((byte *)s______s______s_00467178);
      FUN_00423b10((byte *)s______s_0046713c);
      iVar4 = 0;
      if (_DAT_00482960 != 1 && -1 < _DAT_00482960 + -1) {
        iVar6 = 0;
        do {
          *(int *)(iVar6 + 0x18 + (int)DAT_00482964) =
               *(int *)(iVar6 + 0x30 + (int)DAT_00482964) -
               *(int *)(iVar6 + 0x14 + (int)DAT_00482964);
          FUN_00423b10((byte *)s______s____d_0046712c);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar4 < _DAT_00482960 + -1);
      }
      *(DWORD *)(iVar4 * 0x1c + 0x18 + (int)DAT_00482964) =
           DAT_00482954 - *(int *)(iVar4 * 0x1c + 0x14 + (int)DAT_00482964);
      FUN_00423b10((byte *)s______s____d_0046712c);
      FUN_00423b10((byte *)s______s_0046713c);
      DAT_0048296c = 1;
      return 0;
    }
    DAT_0048295c = 0;
  }
  FUN_00423d00((byte *)s__s__d____could_not_open_<_s>_00467208);
  return 1000;
}


