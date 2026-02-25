#include <stdio.h>
#include "hocdec.h"
extern int nrnmpi_myid;
extern int nrn_nobanner_;

extern "C" void _KahpM95_reg(void);
extern "C" void _STDPE2Syn2modificatodame_reg(void);
extern "C" void _cacumm_reg(void);
extern "C" void _cad_reg(void);
extern "C" void _cagk_reg(void);
extern "C" void _cal2_reg(void);
extern "C" void _cat_reg(void);
extern "C" void _h_reg(void);
extern "C" void _kadist_reg(void);
extern "C" void _kaprox_reg(void);
extern "C" void _kdrca1_reg(void);
extern "C" void _km_reg(void);
extern "C" void _na3n_reg(void);
extern "C" void _naxn_reg(void);
extern "C" void _nmdaCutsuridis_reg(void);

extern "C" void modl_reg() {
  if (!nrn_nobanner_) if (nrnmpi_myid < 1) {
    fprintf(stderr, "Additional mechanisms from files\n");
    fprintf(stderr, " \"KahpM95.mod\"");
    fprintf(stderr, " \"STDPE2Syn2modificatodame.mod\"");
    fprintf(stderr, " \"cacumm.mod\"");
    fprintf(stderr, " \"cad.mod\"");
    fprintf(stderr, " \"cagk.mod\"");
    fprintf(stderr, " \"cal2.mod\"");
    fprintf(stderr, " \"cat.mod\"");
    fprintf(stderr, " \"h.mod\"");
    fprintf(stderr, " \"kadist.mod\"");
    fprintf(stderr, " \"kaprox.mod\"");
    fprintf(stderr, " \"kdrca1.mod\"");
    fprintf(stderr, " \"km.mod\"");
    fprintf(stderr, " \"na3n.mod\"");
    fprintf(stderr, " \"naxn.mod\"");
    fprintf(stderr, " \"nmdaCutsuridis.mod\"");
    fprintf(stderr, "\n");
  }
  _KahpM95_reg();
  _STDPE2Syn2modificatodame_reg();
  _cacumm_reg();
  _cad_reg();
  _cagk_reg();
  _cal2_reg();
  _cat_reg();
  _h_reg();
  _kadist_reg();
  _kaprox_reg();
  _kdrca1_reg();
  _km_reg();
  _na3n_reg();
  _naxn_reg();
  _nmdaCutsuridis_reg();
}
