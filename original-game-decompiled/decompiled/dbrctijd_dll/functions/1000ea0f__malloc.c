
/* ==== _malloc @ 1000ea0f ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 1000ea0f-1000ea20
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_1002f87c);
  return pvVar1;
}


