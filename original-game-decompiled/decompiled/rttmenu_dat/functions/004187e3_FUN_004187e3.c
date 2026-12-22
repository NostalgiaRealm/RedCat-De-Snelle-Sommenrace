
/* ==== FUN_004187e3 @ 004187e3 ==== 
 * signature: undefined __cdecl FUN_004187e3(int param_1, int param_2, int param_3, byte * param_4)
 * body: 004187e3-00418871
 */

void __cdecl FUN_004187e3(int param_1,int param_2,int param_3,byte *param_4)

{
  size_t sVar1;
  int iVar2;
  byte local_204 [512];
  
  FUN_00440066(local_204,0x200,param_4,(undefined4 *)&stack0x00000014);
  sVar1 = _strlen((char *)local_204);
  iVar2 = FUN_00426000((char *)local_204,sVar1);
  FUN_004257c0(param_1,param_2 - iVar2,param_3,local_204);
  return;
}


