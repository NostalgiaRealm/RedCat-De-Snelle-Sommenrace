
/* ==== _malloc @ 0044e42e ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 0044e42e-0044e43f
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0047d774);
  return pvVar1;
}


