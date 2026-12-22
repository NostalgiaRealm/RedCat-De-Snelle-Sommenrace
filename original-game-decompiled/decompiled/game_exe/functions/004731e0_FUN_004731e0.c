
/* ==== FUN_004731e0 @ 004731e0 ==== 
 * signature: int __cdecl FUN_004731e0(uint param_1, char * param_2, DWORD param_3)
 * body: 004731e0-00473433
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004731e0(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  undefined *puVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  DWORD local_c;
  int *local_8;
  char *local_4;
  
  if (param_1 < DAT_005172c0) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_005171c0 + ((int)param_1 >> 5);
    local_c = iVar7 + (&DAT_005171c0)[(int)param_1 >> 5];
    bVar3 = *(byte *)(local_c + 4);
    if ((bVar3 & 1) != 0) {
      iVar8 = 0;
      if ((param_3 == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      pcVar9 = param_2;
      DVar6 = param_3;
      if (((bVar3 & 0x48) != 0) && (*(char *)(local_c + 5) != '\n')) {
        *param_2 = *(char *)(local_c + 5);
        pcVar9 = param_2 + 1;
        iVar8 = 1;
        DVar6 = param_3 - 1;
        *(undefined1 *)(iVar7 + 5 + *piVar1) = 10;
      }
      local_8 = piVar1;
      BVar4 = ReadFile(*(HANDLE *)(iVar7 + *piVar1),pcVar9,DVar6,&local_c,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) {
        puVar5 = (undefined *)GetLastError();
        if (puVar5 == (undefined *)0x5) {
          DAT_00515c34 = puVar5;
          _DAT_00515c30 = 9;
          return -1;
        }
        if (puVar5 == (undefined *)0x6d) {
          return 0;
        }
        FUN_00477510(puVar5);
        return -1;
      }
      iVar8 = iVar8 + local_c;
      bVar3 = *(byte *)(iVar7 + 4 + *piVar1);
      if ((bVar3 & 0x80) != 0) {
        if ((local_c == 0) || (*param_2 != '\n')) {
          bVar3 = bVar3 & 0xfb;
        }
        else {
          bVar3 = bVar3 | 4;
        }
        *(byte *)(iVar7 + 4 + *piVar1) = bVar3;
        local_4 = param_2 + iVar8;
        pcVar9 = param_2;
        pcVar10 = param_2;
        if (param_2 < local_4) {
          while (cVar2 = *pcVar10, cVar2 != '\x1a') {
            if (cVar2 == '\r') {
              if (pcVar10 < local_4 + -1) {
                if (pcVar10[1] == '\n') {
                  pcVar10 = pcVar10 + 2;
                  *pcVar9 = '\n';
                  goto LAB_004733c8;
                }
                *pcVar9 = '\r';
                pcVar9 = pcVar9 + 1;
                pcVar10 = pcVar10 + 1;
              }
              else {
                DVar6 = 0;
                pcVar10 = pcVar10 + 1;
                BVar4 = ReadFile(*(HANDLE *)(iVar7 + *local_8),&param_3,1,&local_c,(LPOVERLAPPED)0x0
                                );
                if (BVar4 == 0) {
                  DVar6 = GetLastError();
                }
                if ((DVar6 == 0) && (local_c != 0)) {
                  if ((*(byte *)(iVar7 + 4 + *local_8) & 0x48) == 0) {
                    if ((pcVar9 == param_2) && ((char)param_3 == '\n')) {
                      *pcVar9 = '\n';
                      goto LAB_004733c8;
                    }
                    FUN_004761c0(param_1,-1,1);
                    if ((char)param_3 != '\n') goto LAB_004733c5;
                  }
                  else {
                    if ((char)param_3 == '\n') {
                      *pcVar9 = '\n';
                      goto LAB_004733c8;
                    }
                    *pcVar9 = '\r';
                    pcVar9 = pcVar9 + 1;
                    *(char *)(iVar7 + 5 + *local_8) = (char)param_3;
                  }
                }
                else {
LAB_004733c5:
                  *pcVar9 = '\r';
LAB_004733c8:
                  pcVar9 = pcVar9 + 1;
                }
              }
            }
            else {
              *pcVar9 = cVar2;
              pcVar9 = pcVar9 + 1;
              pcVar10 = pcVar10 + 1;
            }
            if (local_4 <= pcVar10) {
              return (int)pcVar9 - (int)param_2;
            }
          }
          bVar3 = *(byte *)(iVar7 + 4 + *local_8);
          if ((bVar3 & 0x40) == 0) {
            *(byte *)(iVar7 + 4 + *local_8) = bVar3 | 2;
          }
        }
        iVar8 = (int)pcVar9 - (int)param_2;
      }
      return iVar8;
    }
  }
  _DAT_00515c30 = 9;
  DAT_00515c34 = (undefined *)0x0;
  return -1;
}


