
/* ==== FUN_004024c5 @ 004024c5 ==== 
 * signature: undefined __cdecl FUN_004024c5(char * param_1)
 * body: 004024c5-00402521
 */

void __cdecl FUN_004024c5(char *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  DWORD DVar3;
  DWORD DVar4;
  uint in_stack_fffffff4;
  
  uVar2 = FUN_004299a0(param_1,(char *)0x0,in_stack_fffffff4);
  if (uVar2 != 0xffffffff) {
    while( true ) {
      bVar1 = FUN_00428df0(uVar2);
      if (CONCAT31(extraout_var,bVar1) == 0) break;
      FUN_00412b80();
      FUN_00426b60();
    }
    DVar3 = GetTickCount();
    while( true ) {
      DVar4 = GetTickCount();
      if (499 < DVar4 - DVar3) break;
      FUN_00412b80();
    }
  }
  return;
}


