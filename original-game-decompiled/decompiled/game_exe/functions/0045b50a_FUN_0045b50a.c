
/* ==== FUN_0045b50a @ 0045b50a ==== 
 * signature: int __stdcall FUN_0045b50a(void)
 * body: 0045b50a-0045b5f0
 */

int FUN_0045b50a(void)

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
  pcStack_c = FUN_0047c8f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0045b196();
  puVar2 = (undefined4 *)FUN_0046cf20(0x68);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_0045b63b(puVar2);
  }
  local_8 = 0xffffffff;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505b18,iVar1);
  *puVar2 = local_20;
  puVar4 = (undefined4 *)&DAT_00505618;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505b18,iVar1);
  FUN_00430480((void *)*puVar2,puVar4);
  puVar4 = (undefined4 *)&DAT_00505618;
  puVar2 = (undefined4 *)FUN_0045af80(&DAT_00505b18,iVar1);
  FUN_00430440((void *)*puVar2,puVar4);
  piVar3 = (int *)FUN_0045af80(&DAT_00505b18,iVar1);
  FUN_00420cf0(*piVar3);
  ExceptionList = local_10;
  return iVar1;
}


