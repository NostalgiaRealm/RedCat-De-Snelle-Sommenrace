
/* ==== FUN_0040a91c @ 0040a91c ==== 
 * signature: int __cdecl FUN_0040a91c(int param_1, int param_2)
 * body: 0040a91c-0040a945
 */

int __cdecl FUN_0040a91c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x3c) == 0) || (*(int *)(param_1 + 0x3c) <= param_2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x44 + param_2 * 0x51;
  }
  return iVar1;
}


