
/* ==== FUN_00404395 @ 00404395 ==== 
 * signature: PVOID __register FUN_00404395(LPCVOID param_1)
 * body: 00404395-00404397
 */

PVOID FUN_00404395(LPCVOID param_1)

{
  _MEMORY_BASIC_INFORMATION _Stack_1c;
  
  VirtualQuery(param_1,&_Stack_1c,0x1c);
  if (_Stack_1c.State != 0x1000) {
    _Stack_1c.AllocationBase = (PVOID)0x0;
  }
  return _Stack_1c.AllocationBase;
}


