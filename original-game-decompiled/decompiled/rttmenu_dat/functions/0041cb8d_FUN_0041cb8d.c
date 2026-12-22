
/* ==== FUN_0041cb8d @ 0041cb8d ==== 
 * signature: undefined4 __cdecl FUN_0041cb8d(LPCSTR param_1)
 * body: 0041cb8d-0041cbba
 */

undefined4 __cdecl FUN_0041cb8d(LPCSTR param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = FUN_0041cb40();
  if ((cVar1 != '\0') && (bVar2 = FUN_0041cb5e(param_1), bVar2)) {
    return 1;
  }
  return 0;
}


