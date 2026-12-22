
/* ==== FUN_10015675 @ 10015675 ==== 
 * signature: void * __cdecl FUN_10015675(size_t param_1)
 * body: 10015675-1001569d
 */

void * __cdecl FUN_10015675(size_t param_1)

{
  void *pvVar1;
  int iVar2;
  
  while( true ) {
    pvVar1 = _malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (PTR_FUN_1002ba6c == (undefined *)0x0) break;
    iVar2 = (*(code *)PTR_FUN_1002ba6c)(param_1);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}


