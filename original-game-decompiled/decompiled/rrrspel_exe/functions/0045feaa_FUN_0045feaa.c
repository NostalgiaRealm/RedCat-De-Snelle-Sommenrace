
/* ==== FUN_0045feaa @ 0045feaa ==== 
 * signature: int __stdcall FUN_0045feaa(void)
 * body: 0045feaa-0045ff90
 */

int FUN_0045feaa(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *local_20;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481e49;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0045fb36();
  puVar2 = (undefined4 *)FUN_004718b0(0x68);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_0045ffdb(puVar2);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d490,iVar1);
  *puVar2 = local_20;
  puVar4 = (undefined4 *)&DAT_0050cf80;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d490,iVar1);
  FUN_00430db0((void *)*puVar2,puVar4);
  puVar4 = (undefined4 *)&DAT_0050cf80;
  puVar2 = (undefined4 *)FUN_004658f0(&DAT_0050d490,iVar1);
  FUN_00430d70((void *)*puVar2,puVar4);
  piVar3 = (int *)FUN_004658f0(&DAT_0050d490,iVar1);
  FUN_00421210(*piVar3);
  ExceptionList = local_10;
  return iVar1;
}


