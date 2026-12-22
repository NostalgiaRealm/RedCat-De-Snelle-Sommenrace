/* Ghidra 12.1.4 generated C-like pseudocode for inet.dat.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __cdecl FUN_00401000(HWND param_1)
 * body: 00401000-0040103b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401000(HWND param_1)

{
  BOOL BVar1;
  
  _DAT_00408938 =
       GetPrivateProfileIntA(s_settings_00406050,s_internet_00406060,0,(LPCSTR)&DAT_00408940);
  BVar1 = CheckRadioButton(param_1,1000,0x3e9,0x3e9 - _DAT_00408938);
  return CONCAT31((int3)((uint)BVar1 >> 8),1);
}



/* ==== FUN_00401040 @ 00401040 ==== 
 * signature: undefined4 __cdecl FUN_00401040(HWND param_1)
 * body: 00401040-0040108a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401040(HWND param_1)

{
  UINT UVar1;
  BOOL BVar2;
  
  UVar1 = IsDlgButtonChecked(param_1,1000);
  _DAT_00408938 = (uint)(UVar1 == 1);
  FUN_004011f0((undefined1 *)&param_1,&DAT_0040607c);
  BVar2 = WritePrivateProfileStringA
                    (s_settings_00406050,s_internet_00406060,(LPCSTR)&param_1,(LPCSTR)&DAT_00408940)
  ;
  return CONCAT31((int3)((uint)BVar2 >> 8),1);
}



/* ==== FUN_00401090 @ 00401090 ==== 
 * signature: undefined __cdecl FUN_00401090(HWND param_1)
 * body: 00401090-0040114f
 */

void __cdecl FUN_00401090(HWND param_1)

{
  char cVar1;
  char *pcVar2;
  HANDLE hObject;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  CHAR local_104 [260];
  
  GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
  pcVar2 = _strrchr(local_104,0x5c);
  uVar3 = 0xffffffff;
  pcVar2[1] = '\0';
  pcVar6 = s_RedCat_ini_00406070;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = pcVar2 + 1;
  do {
    pcVar2 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar2 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar2;
  } while (cVar1 != '\0');
  pcVar6 = pcVar7 + -uVar3;
  pcVar2 = pcVar2 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar2 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar2 + -uVar3;
  pcVar2 = (char *)&DAT_00408940;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  }
  hObject = CreateFileA((LPCSTR)&DAT_00408940,0,0,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    MessageBoxA(param_1,s_RedCat_ini_not_found__00406080,s_RedCat_Internet_pagina_s_00406030,0x30);
  }
  CloseHandle(hObject);
  return;
}



/* ==== FUN_00401150 @ 00401150 ==== 
 * signature: undefined4 __stdcall FUN_00401150(HWND param_1, int param_2, int param_3)
 * body: 00401150-004011ae
 */

undefined4 FUN_00401150(HWND param_1,int param_2,int param_3)

{
  if (param_2 == 0x110) {
    FUN_00401090(param_1);
    FUN_00401000(param_1);
  }
  else if (param_2 == 0x111) {
    if (param_3 == 1) {
      FUN_00401040(param_1);
    }
    else if (param_3 != 2) {
      return 0;
    }
    EndDialog(param_1,param_3);
    return 1;
  }
  return 0;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined4 __stdcall FUN_004011b0(HINSTANCE param_1)
 * body: 004011b0-004011c6
 */

undefined4 FUN_004011b0(HINSTANCE param_1)

{
  FUN_004011d0(param_1);
  return 0;
}



/* ==== FUN_004011d0 @ 004011d0 ==== 
 * signature: undefined4 __cdecl FUN_004011d0(HINSTANCE param_1)
 * body: 004011d0-004011eb
 */

undefined4 __cdecl FUN_004011d0(HINSTANCE param_1)

{
  DialogBoxParamA(param_1,(LPCSTR)0x65,(HWND)0x0,FUN_00401150,0);
  return 1;
}



/* ==== FUN_004011f0 @ 004011f0 ==== 
 * signature: int __cdecl FUN_004011f0(undefined1 * param_1, char * param_2)
 * body: 004011f0-00401257
 */

int __cdecl FUN_004011f0(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_14 = 0x42;
  local_1c = 0x7fffffff;
  iVar1 = FUN_00401590((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00401460(0,(int *)&local_20);
  return iVar1;
}



/* ==== _strrchr @ 00401260 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 00401260-00401286
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ==== entry @ 00401290 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401290-004013d9;00401416-00401424
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar7;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00405000;
  pcStack_10 = FUN_00402e98;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  DVar2 = GetVersion();
  _DAT_00408a68 = DVar2 >> 8 & 0xff;
  _DAT_00408a64 = DVar2 & 0xff;
  _DAT_00408a60 = _DAT_00408a64 * 0x100 + _DAT_00408a68;
  _DAT_00408a5c = DVar2 >> 0x10;
  iVar3 = FUN_00402d60();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  FUN_00402b60();
  FUN_00402b50();
  DAT_00409e50 = (byte *)GetCommandLineA();
  DAT_00408a44 = FUN_00402720();
  if ((DAT_00408a44 == (LPSTR)0x0) || (DAT_00409e50 == (byte *)0x0)) {
    FUN_00402080(0xffffffff);
  }
  FUN_00402470();
  FUN_00402380();
  FUN_00402050();
  pbVar6 = DAT_00409e50;
  if (*DAT_00409e50 == 0x22) {
    while( true ) {
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar6;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00402320((uint)bVar1);
      if (iVar3 != 0) {
        pbVar6 = pbVar7 + 2;
      }
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar7 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar6; pbVar6 = pbVar6 + 1) {
    }
  }
  for (; (*pbVar6 != 0 && (*pbVar6 < 0x21)); pbVar6 = pbVar6 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_004011b0(pHVar4);
  FUN_00402080(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_004013da @ 004013da ==== 
 * signature: undefined __stdcall FUN_004013da(void)
 * body: 004013da-004013ee
 */

void FUN_004013da(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00402190(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_004013ef @ 004013ef ==== 
 * signature: undefined __stdcall FUN_004013ef(void)
 * body: 004013ef-00401415
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004013ef(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x4013fb;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00401430 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401430-00401455
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401456-00401459
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00408a4c == 1) {
    FUN_00402f70();
  }
  FUN_00402fb0((undefined *)param_1);
  (*(code *)PTR___exit_004060a0)(0xff);
  return;
}



/* ==== FUN_00401460 @ 00401460 ==== 
 * signature: uint __cdecl FUN_00401460(uint param_1, int * param_2)
 * body: 00401460-0040158c
 */

uint __cdecl FUN_00401460(uint param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  byte bVar4;
  undefined3 extraout_var;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = param_2;
  uVar7 = param_2[3];
  uVar1 = param_2[4];
  if (((uVar7 & 0x82) == 0) || ((uVar7 & 0x40) != 0)) {
LAB_00401580:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_00401580;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_00406300) || (param_2 == (int *)&DAT_00406320)) {
      bVar4 = FUN_004034d0(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_004014d3;
    }
    FUN_00403470(piVar3);
  }
LAB_004014d3:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_00403250(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_00406230;
      }
      else {
        puVar5 = (undefined *)((&DAT_00409d40)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_00403190(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_00403250(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_00401590 @ 00401590 ==== 
 * signature: int __cdecl FUN_00401590(int * param_1, char * param_2, undefined4 * param_3)
 * body: 00401590-00401e0b
 */

int __cdecl FUN_00401590(int *param_1,char *param_2,undefined4 *param_3)

{
  WCHAR WVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  WCHAR *pWVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uVar16;
  uint local_24c;
  WCHAR *local_248;
  int local_244;
  int local_240;
  char local_23a;
  char local_239;
  int local_238;
  int local_234;
  int local_230;
  uint local_22c;
  int local_228;
  int local_224;
  int local_220;
  uint local_21c;
  undefined4 local_218;
  CHAR local_214 [4];
  undefined4 local_210;
  undefined4 local_20c;
  uint local_204;
  undefined1 local_200 [511];
  undefined1 uStack_1;
  
  local_220 = 0;
  puVar10 = (undefined1 *)0x0;
  local_240 = 0;
  cVar8 = *param_2;
  local_21c = CONCAT31(local_21c._1_3_,cVar8);
  pcVar11 = param_2;
  do {
    if ((cVar8 == '\0') || (param_2 = pcVar11 + 1, local_240 < 0)) {
      return local_240;
    }
    if ((cVar8 < ' ') || ('x' < cVar8)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(byte *)(cVar8 + 0x404ff0) & 0xf;
    }
    local_220 = (int)(char)(&DAT_00405010)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_0040160d_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_00406578[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_00401f20((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_00401f20((int)cVar8,param_1,&local_240);
      break;
    case 1:
      local_218 = 0;
      local_228 = 0;
      local_234 = 0;
      local_238 = 0;
      local_24c = 0;
      local_244 = -1;
      local_230 = 0;
      break;
    case 2:
      switch(cVar8) {
      case ' ':
        local_24c = local_24c | 2;
        break;
      case '#':
        local_24c = local_24c | 0x80;
        break;
      case '+':
        local_24c = local_24c | 1;
        break;
      case '-':
        local_24c = local_24c | 4;
        break;
      case '0':
        local_24c = local_24c | 8;
      }
      break;
    case 3:
      if (cVar8 == '*') {
        local_234 = FUN_00401ff0((int *)&param_3);
        if (local_234 < 0) {
          local_24c = local_24c | 4;
          local_234 = -local_234;
        }
      }
      else {
        local_234 = cVar8 + -0x30 + local_234 * 10;
      }
      break;
    case 4:
      local_244 = 0;
      break;
    case 5:
      if (cVar8 == '*') {
        local_244 = FUN_00401ff0((int *)&param_3);
        if (local_244 < 0) {
          local_244 = -1;
        }
      }
      else {
        local_244 = cVar8 + -0x30 + local_244 * 10;
      }
      break;
    case 6:
      switch(cVar8) {
      case 'I':
        if ((*param_2 != '6') || (pcVar11[2] != '4')) {
          local_220 = 0;
          goto switchD_0040160d_caseD_0;
        }
        param_2 = pcVar11 + 3;
        local_24c = local_24c | 0x8000;
        break;
      case 'h':
        local_24c = local_24c | 0x20;
        break;
      case 'l':
        local_24c = local_24c | 0x10;
        break;
      case 'w':
        local_24c = local_24c | 0x800;
      }
      break;
    case 7:
      switch(cVar8) {
      case 'C':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 'c':
        if ((local_24c & 0x810) == 0) {
          uVar5 = FUN_00401ff0((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_00402030(&param_3);
          puVar10 = (undefined1 *)FUN_004035e0(local_200,(WCHAR)uVar5);
          if ((int)puVar10 < 0) {
            local_248 = (WCHAR *)local_200;
            local_228 = 1;
            break;
          }
        }
        local_248 = (WCHAR *)local_200;
        break;
      case 'E':
      case 'G':
        local_218 = 1;
        cVar8 = cVar8 + ' ';
      case 'e':
      case 'f':
      case 'g':
        local_248 = (WCHAR *)local_200;
        if (local_244 < 0) {
          local_244 = 6;
        }
        else if ((local_244 == 0) && (cVar8 == 'g')) {
          local_244 = 1;
        }
        local_210 = *param_3;
        local_20c = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR_FUN_00406560)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR_FUN_0040656c)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_00406564)(local_200);
        }
        uVar2 = local_24c | 0x40;
        if (local_200[0] == '-') {
          local_248 = (WCHAR *)(local_200 + 1);
          uVar2 = local_24c | 0x140;
        }
        local_24c = uVar2;
        uVar2 = 0xffffffff;
        pWVar6 = local_248;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          WVar1 = *pWVar6;
          pWVar6 = (WCHAR *)((int)pWVar6 + 1);
        } while ((char)WVar1 != '\0');
        puVar10 = (undefined1 *)(~uVar2 - 1);
        break;
      case 'S':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 's':
        iVar12 = 0x7fffffff;
        if (local_244 != -1) {
          iVar12 = local_244;
        }
        local_248 = (WCHAR *)FUN_00401ff0((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_004060a8;
            local_248 = (WCHAR *)PTR_DAT_004060a8;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_004060ac;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_00401821_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_00401ff0((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_004060a8;
          pcVar11 = PTR_DAT_004060a8;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar8 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar8 != '\0');
          puVar10 = (undefined1 *)(~uVar2 - 1);
        }
        else if ((local_24c & 0x800) == 0) {
          puVar10 = (undefined1 *)(int)*psVar3;
          local_230 = 0;
        }
        else {
          local_230 = 1;
          puVar10 = (undefined1 *)((uint)(int)*psVar3 >> 1);
        }
        break;
      case 'd':
      case 'i':
        local_22c = 10;
        local_24c = local_24c | 0x40;
        goto LAB_00401b57;
      case 'n':
        piVar4 = (int *)FUN_00401ff0((int *)&param_3);
        if ((local_24c & 0x20) == 0) {
          local_228 = 1;
          *piVar4 = local_240;
        }
        else {
          local_228 = 1;
          *(undefined2 *)piVar4 = (undefined2)local_240;
        }
        break;
      case 'o':
        local_22c = 8;
        if ((local_24c & 0x80) != 0) {
          local_24c = local_24c | 0x200;
        }
        goto LAB_00401b57;
      case 'p':
        local_244 = 8;
switchD_00401821_caseD_58:
        local_224 = 7;
LAB_00401b12:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_00401b57;
      case 'u':
        local_22c = 10;
LAB_00401b57:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_00401ff0((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_00401ff0((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_00401ff0((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_00401ff0((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_00402010((int *)&param_3);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((((local_24c & 0x40) != 0) && (iVar12 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_24c = local_24c | 0x100;
          uVar13 = CONCAT44(-(iVar12 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((local_24c & 0x8000) == 0) {
          iVar12 = 0;
        }
        lVar15 = CONCAT44(iVar12,(int)uVar13);
        if (local_244 < 0) {
          local_244 = 1;
        }
        else {
          local_24c = local_24c & 0xfffffff7;
        }
        local_248 = (WCHAR *)register0x00000010;
        if ((int)uVar13 == 0 && iVar12 == 0) {
          local_238 = 0;
        }
        while( true ) {
          uVar2 = local_22c;
          pWVar6 = (WCHAR *)((int)local_248 + -1);
          iVar12 = local_244 + -1;
          if ((local_244 < 1) && (lVar15 == 0)) break;
          local_204 = (int)local_22c >> 0x1f;
          uVar16 = (uint)((ulonglong)lVar15 >> 0x20);
          uVar14 = __aullrem((uint)lVar15,uVar16,local_22c,local_204);
          iVar7 = (int)uVar14 + 0x30;
          lVar15 = __aulldiv((uint)lVar15,uVar16,uVar2,local_204);
          if (0x39 < iVar7) {
            iVar7 = iVar7 + local_224;
          }
          *(char *)pWVar6 = (char)iVar7;
          local_244 = iVar12;
          local_248 = pWVar6;
        }
        puVar10 = &uStack_1 + -(int)pWVar6;
        local_244 = iVar12;
        if (((local_24c & 0x200) != 0) &&
           (((char)*local_248 != '0' || (puVar10 == (undefined1 *)0x0)))) {
          puVar10 = &stack0x00000000 + -(int)pWVar6;
          *(char *)pWVar6 = '0';
          local_248 = pWVar6;
        }
        break;
      case 'x':
        local_224 = 0x27;
        goto LAB_00401b12;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_00401cef;
              local_23a = ' ';
            }
            else {
              local_23a = '+';
            }
          }
          else {
            local_23a = '-';
          }
          local_238 = 1;
        }
LAB_00401cef:
        iVar12 = (local_234 - local_238) - (int)puVar10;
        if ((local_24c & 0xc) == 0) {
          FUN_00401f70(0x20,iVar12,param_1,&local_240);
        }
        FUN_00401fb0(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_00401f70(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_00401fb0((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_004035e0(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_00401fb0(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_00401f70(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_00401e56 @ 00401e56 ==== 
 * signature: undefined __fastcall FUN_00401e56(byte * param_1, undefined4 param_2)
 * body: 00401e56-00401e57
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00401e56(byte *param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  int in_EAX;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  char *pcVar7;
  uint *puVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte *pbVar16;
  byte bVar17;
  undefined4 unaff_EBX;
  byte *pbVar18;
  int *piVar19;
  int unaff_ESI;
  undefined2 in_ES;
  undefined2 in_SS;
  undefined2 in_DS;
  bool bVar20;
  bool bVar21;
  undefined3 uVar12;
  
  segment(in_SS,(short)&stack0x00000000);
  piVar19 = (int *)CONCAT22((short)((uint)&stack0x00000000 >> 0x10),(short)&stack0x00000000 + 2);
  bVar17 = (char)unaff_EBX + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x19) = *(char *)(in_EAX + 0x19) + bVar17;
  bVar3 = (byte)((uint)unaff_EBX >> 8);
  bVar14 = (char)param_2 + bVar3;
  bVar13 = (byte)param_1;
  iVar4 = (in_EAX + -0x400003c) - (uint)CARRY1(bVar14,bVar13);
  iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + 'S');
  pbVar16 = (byte *)(CONCAT31((int3)((uint)param_2 >> 8),bVar14 + bVar13) +
                    *(int *)(iVar4 + 0x401828));
  *(int *)param_1 = -*(int *)param_1;
  piVar5 = (int *)(iVar4 + 1);
  bVar15 = (byte)((uint)pbVar16 >> 8);
  pbVar9 = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar3 + bVar15,bVar17));
  *piVar5 = (*piVar5 - (int)piVar5) - (uint)CARRY1(bVar3,bVar15);
  pbVar6 = (byte *)(((uint)piVar5 | 0x19) + 1);
  bVar14 = *pbVar6;
  *pbVar6 = *pbVar6 + (byte)pbVar6;
  uVar11 = (uint)CARRY1(bVar14,(byte)pbVar6);
  pcVar7 = (char *)(((int)pbVar6 - *(int *)pbVar6) - uVar11);
  pcRam3a004018 = pcVar7;
  *pcVar7 = (*pcVar7 - (char)pcVar7) -
            (pbVar6 < *(byte **)pbVar6 || (uint)((int)pbVar6 - *(int *)pbVar6) < uVar11);
  pcVar7 = pcVar7 + 1;
  bVar14 = *pbVar16;
  bVar3 = (byte)pcVar7;
  *pbVar16 = *pbVar16 + bVar3;
  piVar5 = (int *)(CONCAT31((int3)((uint)pcVar7 >> 8),(bVar3 - *pcVar7) - CARRY1(bVar14,bVar3)) + 1)
  ;
  pbVar6 = (byte *)(unaff_ESI + 0x3c004019);
  bVar14 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar15;
  pbVar6 = (byte *)((int)piVar5 + (-(uint)CARRY1(bVar14,bVar15) - *piVar5));
  bVar14 = *pbVar6;
  cVar2 = (byte)pbVar6 - *pbVar6;
  uVar12 = (undefined3)((uint)pbVar6 >> 8);
  puVar8 = (uint *)CONCAT31(uVar12,cVar2);
  *(undefined2 *)(piVar19 + 1) = in_DS;
  uVar1 = (uint)((byte)pbVar6 < bVar14);
  puVar10 = (uint *)*puVar8;
  uVar11 = *puVar8;
  *puVar8 = (uVar11 - (int)puVar8) - uVar1;
  out((short)pbVar16,cVar2);
  iVar4 = CONCAT31(uVar12,(cVar2 - (char)*puVar8) -
                          (puVar10 < puVar8 || uVar11 - (int)puVar8 < uVar1));
  pbVar18 = (byte *)CONCAT31((int3)((uint)pbVar9 >> 8),bVar17 | *pbVar9);
  pbVar9 = (byte *)(iVar4 + 1);
  pbVar6 = (byte *)(iVar4 + 0x401d);
  bVar14 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar15;
  bVar17 = (byte)pbVar9;
  bVar20 = CARRY1(*param_1,bVar17) || CARRY1(*param_1 + bVar17,CARRY1(bVar14,bVar15));
  *param_1 = *param_1 + bVar17 + CARRY1(bVar14,bVar15);
  bVar21 = CARRY1(*pbVar16,bVar17) || CARRY1(*pbVar16 + bVar17,bVar20);
  *pbVar16 = *pbVar16 + bVar17 + bVar20;
  bVar15 = (byte)pbVar16;
  bVar20 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar21);
  *pbVar9 = *pbVar9 + bVar15 + bVar21;
  bVar21 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar20);
  *pbVar9 = *pbVar9 + bVar15 + bVar20;
  bVar20 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar21);
  *pbVar9 = *pbVar9 + bVar15 + bVar21;
  bVar21 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar20);
  *pbVar9 = *pbVar9 + bVar15 + bVar20;
  bVar20 = CARRY1(*pbVar9,bVar15) || CARRY1(*pbVar9 + bVar15,bVar21);
  *pbVar9 = *pbVar9 + bVar15 + bVar21;
  bVar21 = CARRY1(*pbVar18,bVar17) || CARRY1(*pbVar18 + bVar17,bVar20);
  *pbVar18 = *pbVar18 + bVar17 + bVar20;
  bVar14 = *pbVar9;
  bVar3 = *pbVar9;
  *pbVar9 = bVar3 + bVar15 + bVar21;
  *pbVar9 = *pbVar9 + bVar15 + (CARRY1(bVar14,bVar15) || CARRY1(bVar3 + bVar15,bVar21));
  uVar11 = CONCAT31((int3)((uint)pbVar9 >> 8),bVar17 + 0x10);
  puVar10 = (uint *)(uVar11 + 0x10101010);
  bVar14 = *(byte *)puVar10;
  bVar3 = *(byte *)puVar10;
  *(byte *)puVar10 = bVar3 + bVar15 + (0xefefefef < uVar11);
  *(byte *)puVar10 =
       *(byte *)puVar10 + bVar15 +
       (CARRY1(bVar14,bVar15) || CARRY1(bVar3 + bVar15,0xefefefef < uVar11));
  *(undefined2 *)piVar19 = in_ES;
  *(byte *)puVar10 = *(byte *)puVar10 | bVar13;
  *(byte *)puVar10 = *(byte *)puVar10 | bVar15;
  *puVar10 = *puVar10 | (uint)pbVar16;
  bVar14 = *(byte *)puVar10;
  *(byte *)puVar10 = *(byte *)puVar10 + bVar15;
  *pbVar16 = *pbVar16 + bVar13 + CARRY1(bVar14,bVar15);
  bVar13 = bVar13 | (byte)*(undefined4 *)((int)puVar10 + (int)pbVar16);
  bVar20 = SCARRY1(cRam10100e10,bVar13);
  cRam10100e10 = cRam10100e10 + bVar13;
  *(bool *)(uVar11 + 0xa0a0a0a0) = bVar20;
  piVar5 = (int *)piVar19[3];
  iVar4 = piVar5[1];
  piVar5[1] = iVar4 + -1;
  if (iVar4 + -1 < 0) {
    *piVar19 = (int)piVar5;
    piVar19[-1] = piVar19[2];
    piVar19[-2] = 0x401f4c;
    uVar11 = FUN_00401460(piVar19[-1],(int *)*piVar19);
  }
  else {
    uVar11 = piVar19[2];
    *(char *)*piVar5 = (char)uVar11;
    uVar11 = uVar11 & 0xff;
    *piVar5 = *piVar5 + 1;
  }
  if (uVar11 == 0xffffffff) {
    *(undefined4 *)piVar19[4] = 0xffffffff;
    return;
  }
  *(int *)piVar19[4] = *(int *)piVar19[4] + 1;
  return;
}



/* ==== FUN_00401f20 @ 00401f20 ==== 
 * signature: undefined __cdecl FUN_00401f20(uint param_1, int * param_2, int * param_3)
 * body: 00401f20-00401f61
 */

void __cdecl FUN_00401f20(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_00401460(param_1,param_2);
  }
  else {
    *(char *)*param_2 = (char)param_1;
    uVar2 = param_1 & 0xff;
    *param_2 = *param_2 + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: undefined __cdecl FUN_00401f70(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00401f70-00401fa8
 */

void __cdecl FUN_00401f70(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00401f20(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00401fb0 @ 00401fb0 ==== 
 * signature: undefined __cdecl FUN_00401fb0(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00401fb0-00401fec
 */

void __cdecl FUN_00401fb0(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00401f20((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00401ff0 @ 00401ff0 ==== 
 * signature: undefined4 __cdecl FUN_00401ff0(int * param_1)
 * body: 00401ff0-00402000
 */

undefined4 __cdecl FUN_00401ff0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_00402010 @ 00402010 ==== 
 * signature: undefined8 __cdecl FUN_00402010(int * param_1)
 * body: 00402010-00402021
 */

undefined8 __cdecl FUN_00402010(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_00402030 @ 00402030 ==== 
 * signature: undefined4 __cdecl FUN_00402030(undefined4 * param_1)
 * body: 00402030-00402041
 */

undefined4 __cdecl FUN_00402030(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_00402050 @ 00402050 ==== 
 * signature: undefined __stdcall FUN_00402050(void)
 * body: 00402050-0040207f
 */

void FUN_00402050(void)

{
  if (DAT_00409e4c != (code *)0x0) {
    (*DAT_00409e4c)();
  }
  FUN_00402170((undefined4 *)&DAT_00406008,(undefined4 *)&DAT_00406010);
  FUN_00402170((undefined4 *)&DAT_00406000,(undefined4 *)&DAT_00406004);
  return;
}



/* ==== FUN_00402080 @ 00402080 ==== 
 * signature: undefined __cdecl FUN_00402080(UINT param_1)
 * body: 00402080-00402091
 */

void __cdecl FUN_00402080(UINT param_1)

{
  FUN_004020c0(param_1,0,0);
  return;
}



/* ==== __exit @ 004020a0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 004020a0-004020b1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_004020c0(_Code,1,0);
  return;
}



/* ==== FUN_004020c0 @ 004020c0 ==== 
 * signature: undefined __cdecl FUN_004020c0(UINT param_1, int param_2, int param_3)
 * body: 004020c0-00402163
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004020c0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00408a98 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00408a94 = 1;
  DAT_00408a90 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00409e48 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00409e44 + -4), puVar1 = DAT_00409e48, DAT_00409e48 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00409e48;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00402170((undefined4 *)&DAT_00406014,(undefined4 *)&DAT_0040601c);
  }
  FUN_00402170((undefined4 *)&DAT_00406020,(undefined4 *)&DAT_00406024);
  if (param_3 == 0) {
    DAT_00408a98 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_00402170 @ 00402170 ==== 
 * signature: undefined __cdecl FUN_00402170(undefined4 * param_1, undefined4 * param_2)
 * body: 00402170-0040218f
 */

void __cdecl FUN_00402170(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00402190 @ 00402190 ==== 
 * signature: LONG __cdecl FUN_00402190(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00402190-004022cd
 */

LONG __cdecl FUN_00402190(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_004022d0(param_1);
  uVar3 = DAT_00408a9c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_00408a9c = param_2;
    if (piVar4[1] == 8) {
      if (DAT_00406128 < DAT_0040612c + DAT_00406128) {
        iVar7 = (DAT_0040612c + DAT_00406128) - DAT_00406128;
        puVar6 = (undefined4 *)(DAT_00406128 * 0xc + 0x4060b8);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_00406134;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_00406134 = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_00406134 = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_00406134 = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_00406134 = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_00406134 = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_00406134 = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_00406134 = 0x8a;
      }
      (*pcVar1)(8,DAT_00406134);
      DAT_00406134 = uVar2;
      DAT_00408a9c = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_00408a9c = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_004022d0 @ 004022d0 ==== 
 * signature: int * __cdecl FUN_004022d0(int param_1)
 * body: 004022d0-00402314
 */

int * __cdecl FUN_004022d0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004060b0;
  if (DAT_004060b0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004060b0 + DAT_00406130 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004060b0 + DAT_00406130 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00402320 @ 00402320 ==== 
 * signature: undefined __cdecl FUN_00402320(uint param_1)
 * body: 00402320-00402331
 */

void __cdecl FUN_00402320(uint param_1)

{
  FUN_00402340(param_1,0,4);
  return;
}



/* ==== FUN_00402340 @ 00402340 ==== 
 * signature: undefined4 __cdecl FUN_00402340(uint param_1, uint param_2, byte param_3)
 * body: 00402340-00402379
 */

undefined4 __cdecl FUN_00402340(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00408bb0 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00406582 + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00402380 @ 00402380 ==== 
 * signature: undefined __stdcall FUN_00402380(void)
 * body: 00402380-0040246d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402380(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_00408a44;
  pcVar7 = DAT_00408a44;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_004037a0(iVar8 * 4 + 4);
  _DAT_00408a78 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00408a44;
  local_4 = piVar3;
  pcVar7 = DAT_00408a44;
  do {
    if (cVar2 == '\0') {
      FUN_00403750(DAT_00408a44);
      DAT_00408a44 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_004037a0(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



/* ==== FUN_00402470 @ 00402470 ==== 
 * signature: undefined __stdcall FUN_00402470(void)
 * body: 00402470-0040250d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402470(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00408aa0,0x104);
  _DAT_00408a88 = &DAT_00408aa0;
  pbVar2 = DAT_00409e50;
  if (*DAT_00409e50 == 0) {
    pbVar2 = &DAT_00408aa0;
  }
  FUN_00402510(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004037a0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00402510(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00408a70 = puVar1;
  _DAT_00408a6c = local_8 + -1;
  return;
}



/* ==== FUN_00402510 @ 00402510 ==== 
 * signature: undefined __cdecl FUN_00402510(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00402510-0040271e
 */

void __cdecl FUN_00402510(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_00408bb0 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x408bb1) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_004025e9;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_004025e9:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00408bb0 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_004026e5;
        }
        if ((*(byte *)((int)&DAT_00408bb0 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_004026e5:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00402720 @ 00402720 ==== 
 * signature: LPSTR __stdcall FUN_00402720(void)
 * body: 00402720-00402875
 */

LPSTR FUN_00402720(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_00408ba8 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00408ba8 = 2;
    }
    else {
      DAT_00408ba8 = 1;
    }
  }
  if (DAT_00408ba8 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_004037a0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00403750(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00408ba8 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_004037a0((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



/* ==== FUN_00402880 @ 00402880 ==== 
 * signature: undefined4 __cdecl FUN_00402880(int param_1)
 * body: 00402880-00402a69
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00402880(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  CodePage = FUN_00402a70(param_1);
  if (CodePage == DAT_00408cb4) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_00402b20();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00406140;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00408bb0;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x406150);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00406138)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00408bb0 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      DAT_00408cb4 = CodePage;
      _DAT_00408cb8 = FUN_00402ac0(CodePage);
      _DAT_00408cc0 = *(undefined4 *)(iVar10 + 0x406144);
      _DAT_00408cc4 = *(undefined4 *)(iVar10 + 0x406148);
      _DAT_00408cc8 = *(undefined4 *)(iVar10 + 0x40614c);
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00406230);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_00408ccc == 0) {
      return 0xffffffff;
    }
    FUN_00402b20();
    return 0;
  }
  puVar14 = &DAT_00408bb0;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  if (local_14.MaxCharSize < 2) {
    DAT_00408cb4 = 0;
    _DAT_00408cb8 = 0;
  }
  else {
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_00408bb0 + uVar7 + 1) = *(byte *)((int)&DAT_00408bb0 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_00408bb0 + uVar7 + 1) = *(byte *)((int)&DAT_00408bb0 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_00408cb4 = CodePage;
    _DAT_00408cb8 = FUN_00402ac0(CodePage);
  }
  _DAT_00408cc0 = 0;
  _DAT_00408cc4 = 0;
  _DAT_00408cc8 = 0;
  return 0;
}



/* ==== FUN_00402a70 @ 00402a70 ==== 
 * signature: int __cdecl FUN_00402a70(int param_1)
 * body: 00402a70-00402abc
 */

int __cdecl FUN_00402a70(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00408ccc = 1;
                    /* WARNING: Could not recover jumptable at 0x00402a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00408ccc = 1;
                    /* WARNING: Could not recover jumptable at 0x00402aa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00408cf0;
  }
  DAT_00408ccc = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00402ac0 @ 00402ac0 ==== 
 * signature: undefined4 __cdecl FUN_00402ac0(undefined4 param_1)
 * body: 00402ac0-00402af7
 */

undefined4 __cdecl FUN_00402ac0(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== FUN_00402b20 @ 00402b20 ==== 
 * signature: undefined __stdcall FUN_00402b20(void)
 * body: 00402b20-00402b4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402b20(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00408bb0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00408cb4 = 0;
  _DAT_00408cb8 = 0;
  _DAT_00408cc0 = 0;
  _DAT_00408cc4 = 0;
  _DAT_00408cc8 = 0;
  return;
}



/* ==== FUN_00402b50 @ 00402b50 ==== 
 * signature: undefined __stdcall FUN_00402b50(void)
 * body: 00402b50-00402b5a
 */

void FUN_00402b50(void)

{
  FUN_00402880(-3);
  return;
}



/* ==== FUN_00402b60 @ 00402b60 ==== 
 * signature: undefined __stdcall FUN_00402b60(void)
 * body: 00402b60-00402d57
 */

void FUN_00402b60(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_004037a0(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00409e40 = 0x20;
  DAT_00409d40 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_00409d40 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_00409e40 < (int)local_48) {
      piVar6 = &DAT_00409d44;
      do {
        puVar2 = (undefined4 *)FUN_004037a0(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_00409e40;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_00409e40 = DAT_00409e40 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_00409e40 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_00409d40)[(int)uVar7 >> 5];
          *(undefined4 *)(iVar4 + (uVar7 & 0x1f) * 8) = *(undefined4 *)pbVar5;
          *(byte *)(iVar4 + (uVar7 & 0x1f) * 8 + 4) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar4 = 0;
  do {
    puVar2 = DAT_00409d40 + iVar4 * 2;
    if (DAT_00409d40[iVar4 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar4 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar4 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00402d3b;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00402d3b;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_00402d3b;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_00402d3b:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_00409e40);
      return;
    }
  } while( true );
}



/* ==== FUN_00402d60 @ 00402d60 ==== 
 * signature: undefined4 __stdcall FUN_00402d60(void)
 * body: 00402d60-00402d96
 */

undefined4 FUN_00402d60(void)

{
  undefined **ppuVar1;
  
  DAT_00409d24 = HeapCreate(1,0x1000,0);
  if (DAT_00409d24 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00403850();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00409d24);
    return 0;
  }
  return 1;
}



/* ==== __global_unwind2 @ 00402da0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00402da0-00402dbf
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x402db8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00402dc0 @ 00402dc0 ==== 
 * signature: undefined4 __cdecl FUN_00402dc0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00402dc0-00402de1
 */

undefined4 __cdecl
FUN_00402dc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00402de2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00402de2-00402e49
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00402dc0;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00402e76();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_00402e4a @ 00402e4a ==== 
 * signature: undefined4 __stdcall FUN_00402e4a(void)
 * body: 00402e4a-00402e6c
 */

undefined4 FUN_00402e4a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00402dc0) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00402e6d @ 00402e6d ==== 
 * signature: undefined FUN_00402e6d(void)
 * body: 00402e6d-00402e75
 */

void __fastcall FUN_00402e6d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00406244 = param_1;
  DAT_00406240 = in_EAX;
  DAT_00406248 = unaff_EBP;
  return;
}



/* ==== FUN_00402e76 @ 00402e76 ==== 
 * signature: undefined __stdcall FUN_00402e76(void)
 * body: 00402e76-00402e8d
 */

void FUN_00402e76(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_00406244 = *(undefined4 *)(unaff_EBP + 8);
  DAT_00406240 = in_EAX;
  DAT_00406248 = unaff_EBP;
  return;
}



/* ==== FUN_00402e98 @ 00402e98 ==== 
 * signature: undefined4 __cdecl FUN_00402e98(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00402e98-00402f54
 */

undefined4 __cdecl FUN_00402e98(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_00402e76();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_00402f55 @ 00402f55 ==== 
 * signature: undefined __stdcall FUN_00402f55(int param_1)
 * body: 00402f55-00402f6f
 */

void FUN_00402f55(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00402f70 @ 00402f70 ==== 
 * signature: undefined __stdcall FUN_00402f70(void)
 * body: 00402f70-00402fac
 */

void FUN_00402f70(void)

{
  if ((DAT_00408a4c == 1) || ((DAT_00408a4c == 0 && (DAT_004060a4 == 1)))) {
    FUN_00402fb0((undefined *)0xfc);
    if (DAT_00408cd0 != (code *)0x0) {
      (*DAT_00408cd0)();
    }
    FUN_00402fb0((undefined *)0xff);
  }
  return;
}



/* ==== FUN_00402fb0 @ 00402fb0 ==== 
 * signature: undefined __cdecl FUN_00402fb0(undefined * param_1)
 * body: 00402fb0-00403185
 */

void __cdecl FUN_00402fb0(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_00406250;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_DAT_004062e0);
  if (param_1 == (undefined *)(&DAT_00406250)[iVar8 * 2]) {
    if ((DAT_00408a4c == 1) || ((DAT_00408a4c == 0 && (DAT_004060a4 == 1)))) {
      if ((DAT_00409d40 == 0) ||
         (hFile = *(HANDLE *)(DAT_00409d40 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x406254);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x406254);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00403f70(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_00403190 @ 00403190 ==== 
 * signature: DWORD __cdecl FUN_00403190(uint param_1, LONG param_2, DWORD param_3)
 * body: 00403190-0040324c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00403190(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 < DAT_00409e40) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_00404210(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00408a50 = 9;
        return 0xffffffff;
      }
      DVar1 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar1 == 0xffffffff) {
        uVar2 = GetLastError();
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_00404100(uVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  _DAT_00408a50 = 9;
  _DAT_00408a54 = 0;
  return 0xffffffff;
}



/* ==== FUN_00403250 @ 00403250 ==== 
 * signature: int __cdecl FUN_00403250(uint param_1, char * param_2, uint param_3)
 * body: 00403250-0040346d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00403250(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  BOOL BVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  uint local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  if (param_1 < DAT_00409e40) {
    piVar1 = &DAT_00409d40 + ((int)param_1 >> 5);
    iVar6 = (param_1 & 0x1f) * 8;
    bVar2 = *(byte *)(iVar6 + 4 + (&DAT_00409d40)[(int)param_1 >> 5]);
    if ((bVar2 & 1) != 0) {
      local_41c = 0;
      local_40c = 0;
      if (param_3 == 0) {
        return 0;
      }
      local_408 = piVar1;
      if ((bVar2 & 0x20) != 0) {
        FUN_00403190(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
        BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0)
        ;
        if (BVar5 == 0) {
          local_414 = GetLastError();
        }
        else {
          local_41c = local_410;
          local_414 = 0;
        }
      }
      else {
        local_414 = 0;
        pcVar7 = param_2;
        if (param_3 != 0) {
          do {
            pcVar4 = local_404;
            do {
              if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
              cVar3 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              if (cVar3 == '\n') {
                *pcVar4 = '\r';
                local_40c = local_40c + 1;
                pcVar4 = pcVar4 + 1;
              }
              *pcVar4 = cVar3;
              pcVar4 = pcVar4 + 1;
            } while ((int)pcVar4 - (int)local_404 < 0x400);
            BVar5 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar4 - (int)local_404
                              ,&local_410,(LPOVERLAPPED)0x0);
            if (BVar5 == 0) {
              local_414 = GetLastError();
              break;
            }
            local_41c = local_41c + local_410;
            if (((int)local_410 < (int)pcVar4 - (int)local_404) ||
               (param_3 <= (uint)((int)pcVar7 - (int)param_2))) break;
          } while( true );
        }
      }
      if (local_41c != 0) {
        return local_41c - local_40c;
      }
      if (local_414 == 0) {
        if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
          return 0;
        }
        _DAT_00408a50 = 0x1c;
        _DAT_00408a54 = 0;
        return -1;
      }
      if (local_414 == 5) {
        _DAT_00408a54 = local_414;
        _DAT_00408a50 = 9;
        return -1;
      }
      FUN_00404100(local_414);
      return -1;
    }
  }
  _DAT_00408a50 = 9;
  _DAT_00408a54 = 0;
  return -1;
}



/* ==== FUN_00403470 @ 00403470 ==== 
 * signature: undefined __cdecl FUN_00403470(int * param_1)
 * body: 00403470-004034cc
 */

void __cdecl FUN_00403470(int *param_1)

{
  int iVar1;
  
  DAT_00408cd4 = DAT_00408cd4 + 1;
  iVar1 = FUN_004037a0(0x1000);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
    *param_1 = param_1[2];
    param_1[1] = 0;
    return;
  }
  param_1[6] = 2;
  param_1[3] = param_1[3] | 4;
  param_1[2] = (int)(param_1 + 5);
  *param_1 = (int)(param_1 + 5);
  param_1[1] = 0;
  return;
}



/* ==== FUN_004034d0 @ 004034d0 ==== 
 * signature: byte __cdecl FUN_004034d0(uint param_1)
 * body: 004034d0-004034f7
 */

byte __cdecl FUN_004034d0(uint param_1)

{
  if (DAT_00409e40 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_00403500 @ 00403500 ==== 
 * signature: undefined __stdcall FUN_00403500(void)
 * body: 00403500-004035b8
 */

void FUN_00403500(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00409d20 == 0) {
    DAT_00409d20 = 0x200;
  }
  else if (DAT_00409d20 < 0x14) {
    DAT_00409d20 = 0x14;
  }
  DAT_00408d0c = FUN_00404260(DAT_00409d20,4);
  if (DAT_00408d0c == (int *)0x0) {
    DAT_00409d20 = 0x14;
    DAT_00408d0c = FUN_00404260(0x14,4);
    if (DAT_00408d0c == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_004062e0;
  do {
    *(undefined ***)((int)DAT_00408d0c + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x406560);
  uVar1 = 0;
  puVar4 = &DAT_004062f0;
  do {
    iVar3 = *(int *)((&DAT_00409d40)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x406350);
  return;
}



/* ==== FUN_004035b9 @ 004035b9 ==== 
 * signature: undefined FUN_004035b9(void)
 * body: 004035b9-004035d3
 */

void FUN_004035b9(void)

{
  FUN_00404430();
  if (DAT_00408a90 != '\0') {
    FUN_00404300();
    return;
  }
  return;
}



/* ==== FUN_004035d4 @ 004035d4 ==== 
 * signature: undefined FUN_004035d4(void)
 * body: 004035d4-004035df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004035d4(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00408ce0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00408cf0,0x220,&param_2,1,lpMultiByteStr,DAT_00408928,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00408a50 = 0x2a;
  return -1;
}



/* ==== FUN_004035e0 @ 004035e0 ==== 
 * signature: int __cdecl FUN_004035e0(LPSTR param_1, WCHAR param_2)
 * body: 004035e0-00403650
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004035e0(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00408ce0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00408cf0,0x220,&param_2,1,lpMultiByteStr,DAT_00408928,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00408a50 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 00403660 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00403660-004036c7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 004036d0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 004036d0-00403744
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_00403750 @ 00403750 ==== 
 * signature: undefined __cdecl FUN_00403750(undefined * param_1)
 * body: 00403750-00403799
 */

void __cdecl FUN_00403750(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00403af0(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00403b50(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_00409d24,0,lpMem);
  }
  return;
}



/* ==== FUN_004037a0 @ 004037a0 ==== 
 * signature: undefined __cdecl FUN_004037a0(uint param_1)
 * body: 004037a0-004037b3
 */

void __cdecl FUN_004037a0(uint param_1)

{
  FUN_004037c0(param_1,DAT_00408d04);
  return;
}



/* ==== FUN_004037c0 @ 004037c0 ==== 
 * signature: int __cdecl FUN_004037c0(uint param_1, int param_2)
 * body: 004037c0-00403803
 */

int __cdecl FUN_004037c0(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00403810(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_004044d0(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00403810 @ 00403810 ==== 
 * signature: undefined __cdecl FUN_00403810(int param_1)
 * body: 00403810-00403847
 */

void __cdecl FUN_00403810(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004087b4) &&
     (piVar1 = FUN_00403bb0(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00409d24,0,dwBytes);
  return;
}



/* ==== FUN_00403850 @ 00403850 ==== 
 * signature: undefined * * __stdcall FUN_00403850(void)
 * body: 00403850-004039b1
 */

undefined ** FUN_00403850(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_004067a0 == -1) {
    lpMem = &PTR_LOOP_00406790;
  }
  else {
    lpMem = HeapAlloc(DAT_00409d24,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_00406790) {
        if (PTR_LOOP_00406790 == (undefined *)0x0) {
          PTR_LOOP_00406790 = (undefined *)&PTR_LOOP_00406790;
        }
        if (PTR_LOOP_00406794 == (undefined *)0x0) {
          PTR_LOOP_00406794 = (undefined *)&PTR_LOOP_00406790;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_00406790;
        lpMem[1] = PTR_LOOP_00406794;
        PTR_LOOP_00406794 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_00406790) {
    HeapFree(DAT_00409d24,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_004039c0 @ 004039c0 ==== 
 * signature: undefined __cdecl FUN_004039c0(undefined * * param_1)
 * body: 004039c0-00403a1a
 */

void __cdecl FUN_004039c0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004087b0 == param_1) {
    PTR_LOOP_004087b0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00406790) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00409d24,0,param_1);
    return;
  }
  DAT_004067a0 = 0xffffffff;
  return;
}



/* ==== FUN_00403a20 @ 00403a20 ==== 
 * signature: undefined __cdecl FUN_00403a20(int param_1)
 * body: 00403a20-00403aec
 */

void __cdecl FUN_00403a20(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_00406794;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_00408cf4 = DAT_00408cf4 + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_004039c0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_00406794) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_00403af0 @ 00403af0 ==== 
 * signature: int __cdecl FUN_00403af0(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 00403af0-00403b48
 */

int __cdecl FUN_00403af0(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_00406790;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_00406790) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



/* ==== FUN_00403b50 @ 00403b50 ==== 
 * signature: undefined __cdecl FUN_00403b50(int param_1, int param_2, byte * param_3)
 * body: 00403b50-00403ba2
 */

void __cdecl FUN_00403b50(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00408cf4 = DAT_00408cf4 + 1, DAT_00408cf4 == 0x20)) {
    FUN_00403a20(0x10);
  }
  return;
}



/* ==== FUN_00403bb0 @ 00403bb0 ==== 
 * signature: int * __cdecl FUN_00403bb0(uint param_1)
 * body: 00403bb0-00403de2
 */

int * __cdecl FUN_00403bb0(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_004087b0;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00403df0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004087b0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00403df0(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004087b0 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_004087b0);
  ppuVar7 = &PTR_LOOP_00406790;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_00406790) {
      ppuVar7 = FUN_00403850();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_004087b0 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_004087b0 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_00403df0 @ 00403df0 ==== 
 * signature: int __cdecl FUN_00403df0(int * param_1, uint param_2, uint param_3)
 * body: 00403df0-00403f61
 */

int __cdecl FUN_00403df0(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_00403f3f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_00403f46;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_00403f3f:
            param_1[1] = 0;
          }
LAB_00403f46:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_00403f70 @ 00403f70 ==== 
 * signature: int __cdecl FUN_00403f70(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00403f70-00403ffe
 */

int __cdecl FUN_00403f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00408cf8 != (FARPROC)0x0) {
LAB_00403fc0:
    if (DAT_00408cfc != (FARPROC)0x0) {
      iVar1 = (*DAT_00408cfc)();
    }
    if ((iVar1 != 0) && (DAT_00408d00 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00408d00)(iVar1);
    }
    iVar1 = (*DAT_00408cf8)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00408cf8 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00408cf8 != (FARPROC)0x0) {
      DAT_00408cfc = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00408d00 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00403fc0;
    }
  }
  return 0;
}



/* ==== _strncpy @ 00404000 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00404000-004040fd
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x0040403e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040407b;
        goto LAB_004040e9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x004040e5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_004040e9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040407b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x004040e5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x004040e5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x004040e5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040403e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_0040407b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00404100 @ 00404100 ==== 
 * signature: undefined __cdecl FUN_00404100(uint param_1)
 * body: 00404100-00404166
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404100(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  _DAT_00408a54 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_004087c0;
  do {
    if (param_1 == *puVar1) {
      _DAT_00408a50 = *(undefined4 *)(iVar2 * 8 + 0x4087c4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_00408928);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00408a50 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00408a50 = 8, 0xca < param_1)) {
    _DAT_00408a50 = 0x16;
  }
  return;
}



/* ==== FUN_00404170 @ 00404170 ==== 
 * signature: undefined4 __cdecl FUN_00404170(uint param_1)
 * body: 00404170-00404203
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404170(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00409e40) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_00409d40)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_004060a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004041da;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_004041da:
      *(undefined4 *)((&DAT_00409d40)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00408a50 = 9;
  _DAT_00408a54 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404210 @ 00404210 ==== 
 * signature: undefined4 __cdecl FUN_00404210(uint param_1)
 * body: 00404210-00404253
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404210(uint param_1)

{
  if ((param_1 < DAT_00409e40) &&
     ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00409d40)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00408a50 = 9;
  _DAT_00408a54 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404260 @ 00404260 ==== 
 * signature: int * __cdecl FUN_00404260(int param_1, int param_2)
 * body: 00404260-004042f7
 */

int * __cdecl FUN_00404260(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint dwBytes;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_004087b4 < dwBytes) {
LAB_004042c0:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_00403bb0(dwBytes >> 4);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_004042c0;
        }
      }
      piVar3 = HeapAlloc(DAT_00409d24,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_00408d04 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_004044d0(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00404300 @ 00404300 ==== 
 * signature: int __stdcall FUN_00404300(void)
 * body: 00404300-00404367
 */

int FUN_00404300(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_00409d20) {
    do {
      piVar1 = *(int **)(DAT_00408d0c + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_004044f0(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_00403750(*(undefined **)(DAT_00408d0c + iVar3 * 4));
          *(undefined4 *)(DAT_00408d0c + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00409d20);
  }
  return iVar4;
}



/* ==== FUN_00404368 @ 00404368 ==== 
 * signature: undefined FUN_00404368(void)
 * body: 00404368-0040436f
 */

int FUN_00404368(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_00404440(0);
    return iVar1;
  }
  iVar1 = FUN_004043c0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00404570(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00404370 @ 00404370 ==== 
 * signature: int __cdecl FUN_00404370(int * param_1)
 * body: 00404370-004043b3
 */

int __cdecl FUN_00404370(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_00404440(0);
    return iVar1;
  }
  iVar1 = FUN_004043c0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00404570(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_004043b4 @ 004043b4 ==== 
 * signature: undefined FUN_004043b4(void)
 * body: 004043b4-004043bf
 */

undefined4 FUN_004043b4(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00403250(param_1[4],(char *)param_1[2],uVar4);
      uVar1 = param_1[3];
      if (uVar2 == uVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_004043c0 @ 004043c0 ==== 
 * signature: undefined4 __cdecl FUN_004043c0(int * param_1)
 * body: 004043c0-0040442d
 */

undefined4 __cdecl FUN_004043c0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00403250(param_1[4],(char *)param_1[2],uVar4);
      uVar1 = param_1[3];
      if (uVar2 == uVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_00404430 @ 00404430 ==== 
 * signature: undefined __stdcall FUN_00404430(void)
 * body: 00404430-00404430
 */

void FUN_00404430(void)

{
  FUN_00404440(1);
  return;
}



/* ==== FUN_00404432 @ 00404432 ==== 
 * signature: undefined FUN_00404432(void)
 * body: 00404432-0040443a
 */

void FUN_00404432(void)

{
  int unaff_retaddr;
  
  FUN_00404440(unaff_retaddr);
  return;
}



/* ==== FUN_0040443b @ 0040443b ==== 
 * signature: undefined FUN_0040443b(void)
 * body: 0040443b-0040443f
 */

int FUN_0040443b(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_00409d20) {
    do {
      piVar1 = *(int **)(DAT_00408d0c + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00404370(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00404370(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00409d20);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00404440 @ 00404440 ==== 
 * signature: int __stdcall FUN_00404440(int param_1)
 * body: 00404440-00404440
 */

int FUN_00404440(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_00409d20) {
    do {
      piVar1 = *(int **)(DAT_00408d0c + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00404370(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00404370(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00409d20);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00404445 @ 00404445 ==== 
 * signature: undefined FUN_00404445(void)
 * body: 00404445-004044b1
 */

int FUN_00404445(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < in_EAX) {
    do {
      piVar1 = *(int **)(DAT_00408d0c + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00404370(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00404370(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00409d20);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_004044b2 @ 004044b2 ==== 
 * signature: undefined FUN_004044b2(void)
 * body: 004044b2-004044bf
 */

void FUN_004044b2(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_004044c0 @ 004044c0 ==== 
 * signature: undefined __stdcall FUN_004044c0(void)
 * body: 004044c0-004044ca
 */

void FUN_004044c0(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_004044d0 @ 004044d0 ==== 
 * signature: undefined4 __cdecl FUN_004044d0(undefined4 param_1)
 * body: 004044d0-004044ef
 */

undefined4 __cdecl FUN_004044d0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00408d08 != (code *)0x0) {
    iVar1 = (*DAT_00408d08)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_004044f0 @ 004044f0 ==== 
 * signature: undefined4 __cdecl FUN_004044f0(int * param_1)
 * body: 004044f0-00404566
 */

undefined4 __cdecl FUN_004044f0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_004043c0(param_1);
    FUN_004046b0(param_1);
    iVar1 = FUN_004045d0(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_00403750((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_00404570 @ 00404570 ==== 
 * signature: undefined4 __cdecl FUN_00404570(uint param_1)
 * body: 00404570-004045ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404570(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00408a54;
  if ((param_1 < DAT_00409e40) &&
     ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00404210(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  _DAT_00408a54 = DVar2;
  _DAT_00408a50 = 9;
  return 0xffffffff;
}



/* ==== FUN_004045cb @ 004045cb ==== 
 * signature: undefined FUN_004045cb(void)
 * body: 004045cb-004045cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004045cb(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00409e40 <= param_1) {
    _DAT_00408a50 = 9;
    _DAT_00408a54 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00408a50 = 9;
    _DAT_00408a54 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00404210(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00404210(2);
      iVar2 = FUN_00404210(1);
      if (iVar2 == iVar1) goto LAB_00404657;
    }
    hObject = (HANDLE)FUN_00404210(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00404659;
    }
  }
LAB_00404657:
  DVar4 = 0;
LAB_00404659:
  FUN_00404170(param_1);
  *(undefined1 *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00404100(DVar4);
  return 0xffffffff;
}



/* ==== FUN_004045d0 @ 004045d0 ==== 
 * signature: undefined4 __cdecl FUN_004045d0(uint param_1)
 * body: 004045d0-004046a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004045d0(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00409e40 <= param_1) {
    _DAT_00408a50 = 9;
    _DAT_00408a54 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00408a50 = 9;
    _DAT_00408a54 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00404210(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00404210(2);
      iVar2 = FUN_00404210(1);
      if (iVar2 == iVar1) goto LAB_00404657;
    }
    hObject = (HANDLE)FUN_00404210(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00404659;
    }
  }
LAB_00404657:
  DVar4 = 0;
LAB_00404659:
  FUN_00404170(param_1);
  *(undefined1 *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00404100(DVar4);
  return 0xffffffff;
}



/* ==== FUN_004046b0 @ 004046b0 ==== 
 * signature: undefined __cdecl FUN_004046b0(undefined4 * param_1)
 * body: 004046b0-004046e2
 */

void __cdecl FUN_004046b0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00403750((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 004046f0 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004046f0-004046f5
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004046f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


