
/* ==== FUN_0043e2ec @ 0043e2ec ==== 
 * signature: undefined __stdcall FUN_0043e2ec(void)
 * body: 0043e2ec-0043e4e9
 */

void FUN_0043e2ec(void)

{
  uint *puVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  LPCSTR pCVar4;
  uint uVar5;
  LPCSTR pCVar6;
  int iVar7;
  int iVar8;
  int unaff_EBP;
  uint uVar9;
  
  uVar9 = *(uint *)(unaff_EBP + -0x18);
LAB_0043e2ef:
  *(undefined4 *)(unaff_EBP + -4) = 8;
  *(undefined1 *)(unaff_EBP + -0xcc) = *(undefined1 *)(unaff_EBP + -0x6c);
  FUN_0040b210((void *)(unaff_EBP + -0xcc),'\0');
  FUN_0042b7e0((void *)(unaff_EBP + -0xcc),(void *)(unaff_EBP + -0x6c),0,0xffffffff);
  *(undefined1 *)(unaff_EBP + -4) = 0xc;
  FUN_0042b650((void *)(unaff_EBP + -0xbc),(undefined1 *)(unaff_EBP + -0x7c));
  *(uint *)(unaff_EBP + -0xac) = uVar9;
  *(undefined4 *)(unaff_EBP + -0xa8) = 0xffffffff;
  *(undefined1 *)(unaff_EBP + -4) = 0xd;
  this = *(void **)(*(int *)(unaff_EBP + -0x1c) + 4);
  FUN_0043f1f0(this,*(undefined1 **)((int)this + 8),(undefined1 *)(unaff_EBP + -0xcc));
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0040b210((void *)(unaff_EBP + -0xbc),'\x01');
  FUN_0040b210((void *)(unaff_EBP + -0xcc),'\x01');
LAB_0043e37f:
  do {
    do {
      uVar9 = 0;
      do {
        FUN_00457900((void *)(unaff_EBP + -0xec),(void *)(unaff_EBP + -0x2c));
        *(undefined1 *)(unaff_EBP + -4) = 7;
        FUN_0040b210((void *)(unaff_EBP + -0x7c),'\x01');
        *(undefined1 *)(unaff_EBP + -4) = 6;
        FUN_0040b210((void *)(unaff_EBP + -0x6c),'\x01');
        *(undefined1 *)(unaff_EBP + -4) = 5;
        FUN_0040b210((void *)(unaff_EBP + -0xa4),'\x01');
        iVar7 = *(int *)(unaff_EBP + -0x58);
        *(undefined1 *)(unaff_EBP + -4) = 4;
        if (iVar7 != 0) {
          cVar2 = *(char *)(iVar7 + -1);
          if ((cVar2 == '\0') || (cVar2 == -1)) {
            FUN_0048f970((LPVOID)(iVar7 + -1));
          }
          else {
            *(char *)(iVar7 + -1) = cVar2 + -1;
          }
        }
        *(undefined4 *)(unaff_EBP + -0x58) = 0;
        *(undefined4 *)(unaff_EBP + -0x54) = 0;
        *(undefined4 *)(unaff_EBP + -0x50) = 0;
        if (*(int *)(unaff_EBP + -0x24) == 0) {
          FUN_00483530((byte *)s__s__d____Finished_loading_dynami_004b7d6c);
          iVar7 = *(int *)(unaff_EBP + -0x28);
          *(undefined1 *)(*(int *)(unaff_EBP + -0x1c) + 8) = 1;
          if (iVar7 != 0) {
            cVar2 = *(char *)(iVar7 + -1);
            if ((cVar2 == '\0') || (cVar2 == -1)) {
              FUN_0048f970((char *)(iVar7 + -1));
            }
            else {
              *(char *)(iVar7 + -1) = cVar2 + -1;
            }
          }
          *(undefined4 *)(unaff_EBP + -0x28) = 0;
          *(undefined4 *)(unaff_EBP + -0x24) = 0;
          *(undefined4 *)(unaff_EBP + -0x20) = 0;
          *(undefined1 *)(unaff_EBP + -4) = 2;
          FUN_00457640((undefined4 *)(unaff_EBP + -0xec));
          iVar7 = *(int *)(unaff_EBP + -0x38);
          if (iVar7 != 0) {
            cVar2 = *(char *)(iVar7 + -1);
            if ((cVar2 == '\0') || (cVar2 == -1)) {
              FUN_0048f970((LPVOID)(iVar7 + -1));
            }
            else {
              *(char *)(iVar7 + -1) = cVar2 + -1;
            }
          }
          iVar7 = *(int *)(unaff_EBP + -0x48);
          *(undefined4 *)(unaff_EBP + -0x38) = 0;
          *(undefined4 *)(unaff_EBP + -0x34) = 0;
          *(undefined4 *)(unaff_EBP + -0x30) = 0;
          if (iVar7 != 0) {
            cVar2 = *(char *)(iVar7 + -1);
            if ((cVar2 == '\0') || (cVar2 == -1)) {
              FUN_0048f970((LPVOID)(iVar7 + -1));
            }
            else {
              *(char *)(iVar7 + -1) = cVar2 + -1;
            }
          }
          iVar7 = *(int *)(unaff_EBP + -0x90);
          *(undefined4 *)(unaff_EBP + -0x48) = 0;
          *(undefined4 *)(unaff_EBP + -0x44) = 0;
          *(undefined4 *)(unaff_EBP + -0x40) = 0;
          if (iVar7 != 0) {
            cVar2 = *(char *)(iVar7 + -1);
            if ((cVar2 != '\0') && (cVar2 != -1)) {
              *(char *)(iVar7 + -1) = cVar2 + -1;
              ExceptionList = *(void **)(unaff_EBP + -0xc);
              return;
            }
            FUN_0048f970((LPVOID)(iVar7 + -1));
          }
          ExceptionList = *(void **)(unaff_EBP + -0xc);
          return;
        }
        FUN_00483530((byte *)s__s__d____Current_object_name__s_004b7b70);
        *(undefined1 *)(unaff_EBP + -0x5c) = *(undefined1 *)(unaff_EBP + -0x11);
        FUN_0040b210((void *)(unaff_EBP + -0x5c),'\0');
        uVar5 = 0xffffffff;
        pcVar3 = s_pathtypes_004b7b94;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        FUN_0040b260((void *)(unaff_EBP + -0x5c),(undefined4 *)s_pathtypes_004b7b94,~uVar5 - 1);
        *(undefined1 *)(unaff_EBP + -4) = 5;
        *(undefined1 *)(unaff_EBP + -0xa4) = *(undefined1 *)(unaff_EBP + -0x11);
        FUN_0040b210((void *)(unaff_EBP + -0xa4),'\0');
        uVar5 = 0xffffffff;
        pcVar3 = s_COUNT_004b7ba0;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        FUN_0040b260((void *)(unaff_EBP + -0xa4),(undefined4 *)s_COUNT_004b7ba0,~uVar5 - 1);
        *(undefined1 *)(unaff_EBP + -0x6c) = *(undefined1 *)(unaff_EBP + -0x2c);
        *(undefined1 *)(unaff_EBP + -4) = 6;
        FUN_0040b210((void *)(unaff_EBP + -0x6c),'\0');
        FUN_0042b7e0((void *)(unaff_EBP + -0x6c),(void *)(unaff_EBP + -0x2c),0,0xffffffff);
        *(undefined1 *)(unaff_EBP + -0x7c) = *(undefined1 *)(unaff_EBP + -0x11);
        *(undefined1 *)(unaff_EBP + -4) = 7;
        FUN_0040b210((void *)(unaff_EBP + -0x7c),'\0');
        pcVar3 = *(char **)(unaff_EBP + -0x90);
        *(undefined1 *)(unaff_EBP + -4) = 8;
        if (pcVar3 == (char *)0x0) {
          pcVar3 = &DAT_004a054c;
        }
        FUN_00485460(pcVar3);
        pCVar6 = *(LPCSTR *)(unaff_EBP + -0x28);
        if (pCVar6 == (LPCSTR)0x0) {
          pCVar6 = &DAT_004a054c;
        }
        pCVar4 = *(LPCSTR *)(unaff_EBP + -0x38);
        if (pCVar4 == (LPCSTR)0x0) {
          pCVar4 = &DAT_004a054c;
        }
        FUN_00485610(pCVar4,pCVar6,(LPSTR)(unaff_EBP + -0x144),0x32);
        iVar7 = -1;
        pcVar3 = (char *)(unaff_EBP + -0x144);
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
      } while (iVar7 == -2);
      uVar5 = 0xffffffff;
      pcVar3 = (char *)(unaff_EBP + -0x144);
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_0040b260((void *)(unaff_EBP + -0x7c),(undefined4 *)(unaff_EBP + -0x144),~uVar5 - 1);
      FUN_00483530((byte *)s__s__d____Current_mesh_name__s_004b7be4);
      pcVar3 = *(char **)(unaff_EBP + -0x48);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = &DAT_004a054c;
      }
      FUN_00485460(pcVar3);
      pCVar6 = *(LPCSTR *)(unaff_EBP + -0xa0);
      if (pCVar6 == (LPCSTR)0x0) {
        pCVar6 = &DAT_004a054c;
      }
      pCVar4 = *(LPCSTR *)(unaff_EBP + -0x58);
      if (pCVar4 == (LPCSTR)0x0) {
        pCVar4 = &DAT_004a054c;
      }
      iVar7 = FUN_004855d0(pCVar4,pCVar6);
      FUN_00483530((byte *)s__s__d____Trying_to_find_object_n_004b7c40);
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
    } while (iVar7 < 1);
    do {
      FUN_0048fe9b((undefined1 *)(unaff_EBP + -0x84),5,&DAT_004b7c6c);
      pCVar6 = *(LPCSTR *)(unaff_EBP + -0x58);
      if (pCVar6 == (LPCSTR)0x0) {
        pCVar6 = &DAT_004a054c;
      }
      FUN_00485610(pCVar6,(LPCSTR)(unaff_EBP + -0x84),(LPSTR)(unaff_EBP + -0x100),0x14);
      iVar8 = -1;
      pcVar3 = (char *)(unaff_EBP + -0x100);
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      if (iVar8 != -2) {
        pcVar3 = *(char **)(unaff_EBP + -0x68);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = &DAT_004a054c;
        }
        iVar8 = __strcmpi((char *)(unaff_EBP + -0x100),pcVar3);
        if (iVar8 == 0) {
          *(uint *)(unaff_EBP + -0x18) = uVar9;
          if (iVar7 <= (int)uVar9) goto LAB_0043e37f;
          FUN_00483530((byte *)s__s__d____Adding__s___s___d_004b7cac);
          *(undefined1 *)(unaff_EBP + -4) = 9;
          if (0x7f < uVar9) {
            FUN_0043f030((void *)(unaff_EBP + -0x110),s_invalid_bitset<N>_position_004b7fc0,
                         (undefined1 *)(unaff_EBP + -0x11));
            *(undefined1 *)(unaff_EBP + -4) = 10;
            FUN_0043ed30((void *)(unaff_EBP + -0x160),(undefined4 *)(unaff_EBP + -0x110));
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(unaff_EBP + -0x160,&DAT_004a2238);
          }
          puVar1 = (uint *)(*(int *)(unaff_EBP + -0x1c) + 9 + (uVar9 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)uVar9 & 0x1f);
          goto LAB_0043e2ef;
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar7);
    *(uint *)(unaff_EBP + -0x18) = uVar9;
  } while( true );
}


