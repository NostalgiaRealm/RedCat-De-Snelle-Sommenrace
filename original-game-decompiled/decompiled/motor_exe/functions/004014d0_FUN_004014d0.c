
/* ==== FUN_004014d0 @ 004014d0 ==== 
 * signature: int __cdecl FUN_004014d0(uint * param_1, undefined4 param_2, LPCSTR param_3)
 * body: 004014d0-00401523
 */

int __cdecl FUN_004014d0(uint *param_1,undefined4 param_2,LPCSTR param_3)

{
  int iVar1;
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  SetCurrentDirectoryA(param_3);
  iVar1 = FUN_00401370(param_1,param_2);
  SetCurrentDirectoryA(local_104);
  return iVar1;
}


