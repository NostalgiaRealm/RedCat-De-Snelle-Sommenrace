
/* ==== FUN_004092d2 @ 004092d2 ==== 
 * signature: undefined __register FUN_004092d2(void)
 * body: 004092d2-004092d3
 */

void FUN_004092d2(void)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcStack_180;
  code *pcStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  int iStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  undefined1 uStack_158;
  byte *pbStack_154;
  byte *pbStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  byte *pbStack_144;
  undefined1 uStack_140;
  int iStack_13c;
  undefined1 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  CHAR aCStack_129 [261];
  _MEMORY_BASIC_INFORMATION _Stack_24;
  int iStack_8;
  
  puStack_178 = &stack0xfffffffc;
  pbStack_150 = (byte *)0x0;
  pbStack_154 = (byte *)0x0;
  iStack_8 = 0;
  pcStack_17c = thunk_FUN_00402e18;
  pcStack_180 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_180;
  iVar1 = *(int *)(in_stack_00000004 + -4);
  if (*(int *)(iVar1 + 0x14) == 0) {
    puStack_178 = &stack0xfffffffc;
    FUN_00404738((undefined4 *)PTR_PTR_00410498,&iStack_8);
  }
  else {
    FUN_00404738((undefined4 *)PTR_PTR_00410418,&iStack_8);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  VirtualQuery(*(LPCVOID *)(iVar1 + 0xc),&_Stack_24,0x1c);
  if (_Stack_24.State == 0x1000) {
    DVar3 = GetModuleFileNameA(_Stack_24.AllocationBase,aCStack_129,0x105);
    if (DVar3 != 0) {
      uStack_14c = *(undefined4 *)(iVar1 + 0xc);
      uStack_148 = 5;
      FUN_00403584((int *)&pbStack_154,aCStack_129,0x105);
      FUN_004066a0(pbStack_154,(int *)&pbStack_150);
      pbStack_144 = pbStack_150;
      uStack_140 = 0xb;
      iStack_13c = iStack_8;
      uStack_138 = 0xb;
      uStack_130 = 5;
      puVar5 = &uStack_14c;
      uVar4 = 3;
      uStack_134 = uVar2;
      FUN_00404738((undefined4 *)PTR_PTR_00410440,(int *)&pbStack_154);
      FUN_00408f48((int)&DAT_00405fc8,'\x01',pbStack_154,uVar4,puVar5);
      goto LAB_00409452;
    }
  }
  uStack_16c = *(undefined4 *)(iVar1 + 0xc);
  uStack_168 = 5;
  iStack_164 = iStack_8;
  uStack_160 = 0xb;
  uStack_158 = 5;
  puVar5 = &uStack_16c;
  uVar4 = 2;
  uStack_15c = uVar2;
  FUN_00404738((undefined4 *)PTR_PTR_00410468,(int *)&pbStack_150);
  FUN_00408f48((int)&DAT_00405fc8,'\x01',pbStack_150,uVar4,puVar5);
LAB_00409452:
  *in_FS_OFFSET = uVar4;
  pcStack_180 = FUN_0040947f;
  FUN_0040337c((int *)&pbStack_154,2);
  FUN_00403358(&iStack_8);
  return;
}


