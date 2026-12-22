
/* ==== FUN_004014f0 @ 004014f0 ==== 
 * signature: int __cdecl FUN_004014f0(uint * param_1, undefined4 param_2, LPCSTR param_3)
 * body: 004014f0-00401543
 */

int __cdecl FUN_004014f0(uint *param_1,undefined4 param_2,LPCSTR param_3)

{
  int iVar1;
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  SetCurrentDirectoryA(param_3);
  iVar1 = FUN_00401390(param_1,param_2);
  SetCurrentDirectoryA(local_104);
  return iVar1;
}


