
/* ==== FUN_00408d06 @ 00408d06 ==== 
 * signature: undefined __register FUN_00408d06(int * param_1, LPCVOID param_2, byte * param_3, byte * param_4)
 * body: 00408d06-00408d07
 */

void FUN_00408d06(int *param_1,LPCVOID param_2,byte *param_3,byte *param_4)

{
  DWORD DVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  HINSTANCE hInstance;
  undefined *puVar5;
  UINT uID;
  byte *lpBuffer;
  byte abStack_45c [256];
  byte *pbStack_35c;
  undefined1 uStack_358;
  char *pcStack_354;
  undefined1 uStack_350;
  int iStack_34c;
  undefined1 uStack_348;
  char *pcStack_344;
  undefined1 uStack_340;
  undefined *puStack_33c;
  undefined1 uStack_338;
  _MEMORY_BASIC_INFORMATION _Stack_334;
  byte abStack_316 [256];
  byte abStack_216 [261];
  char acStack_111 [261];
  int iStack_c;
  byte *pbStack_8;
  
  pbStack_8 = param_3;
  VirtualQuery(param_2,&_Stack_334,0x1c);
  if (_Stack_334.State == 0x1000) {
    DVar1 = GetModuleFileNameA(_Stack_334.AllocationBase,(LPSTR)abStack_216,0x105);
    if (DVar1 != 0) {
      iStack_c = (int)param_2 - (int)_Stack_334.AllocationBase;
      goto LAB_00408d80;
    }
  }
  GetModuleFileNameA(*(HMODULE *)PTR_DAT_004103e0,(LPSTR)abStack_216,0x105);
  iStack_c = FUN_00408cfc((int)param_2);
LAB_00408d80:
  pcVar2 = FUN_00409a28(abStack_216,'\\');
  FUN_004067a0(acStack_111,pcVar2 + 1,0x104);
  pcVar2 = "";
  puVar5 = &DAT_00408e8c;
  uVar3 = FUN_00402a08(param_1,(int)&DAT_00405968);
  if ((char)uVar3 != '\0') {
    pcVar2 = FUN_00403774((undefined *)param_1[1]);
    iVar4 = FUN_0040674c(pcVar2);
    if ((iVar4 != 0) && (pcVar2[iVar4 + -1] != '.')) {
      puVar5 = &DAT_00408e90;
    }
  }
  iVar4 = 0x100;
  lpBuffer = abStack_316;
  uID = *(UINT *)(PTR_PTR_0041048c + 4);
  hInstance = (HINSTANCE)FUN_004043c0(*(int *)PTR_DAT_004103e0);
  LoadStringA(hInstance,uID,(LPSTR)lpBuffer,iVar4);
  FUN_00402924(*param_1,abStack_45c);
  pbStack_35c = abStack_45c;
  uStack_358 = 4;
  pcStack_354 = acStack_111;
  uStack_350 = 6;
  iStack_34c = iStack_c;
  uStack_348 = 5;
  uStack_340 = 6;
  uStack_338 = 6;
  pcStack_344 = pcVar2;
  puStack_33c = puVar5;
  FUN_00406d40(pbStack_8,param_4,abStack_316,4,&pbStack_35c);
  FUN_0040674c((char *)pbStack_8);
  return;
}


