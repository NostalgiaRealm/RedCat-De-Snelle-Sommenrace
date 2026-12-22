
/* ==== FUN_004030da @ 004030da ==== 
 * signature: undefined __cdecl FUN_004030da(int param_1)
 * body: 004030da-004031a5
 */

void __cdecl FUN_004030da(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_18 [5];
  
  FUN_00425440(0x4522a8);
  FUN_00425340(0xfffffffe,0);
  FUN_00425440(0x45233c);
  FUN_00425440(0x4522a8);
  local_18[0] = 0;
  local_18[1] = 10;
  local_18[2] = 3;
  local_18[3] = 0xb;
  for (local_18[4] = 0; local_18[4] < 4; local_18[4] = local_18[4] + 1) {
    iVar2 = FUN_00418aca();
    iVar3 = local_18[4] * 0x5d;
    iVar1 = local_18[(uint)(iVar2 == local_18[4]) * 2];
    iVar2 = local_18[(uint)(iVar2 == local_18[4]) * 2 + 1];
    FUN_00418aa0(local_18[4]);
    FUN_0041862c(param_1,iVar3 + 0x75 + iVar1,iVar2 + 0x33,0x5d,&DAT_00453df4);
  }
  return;
}


