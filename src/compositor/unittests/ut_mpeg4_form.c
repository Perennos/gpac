#include "tests.h"
#include "../mpeg4_form.c"

#if !defined(GPAC_DISABLE_VRML) && !defined(GPAC_DISABLE_COMPOSITOR)
unittest(compositor_form_empty_group_indices)
{
	form_apply(NULL, "SH", NULL, 0);
	form_apply(NULL, "SV", NULL, 0);
	assert_true(1);
}
#else
unittest_disabled(compositor_form_empty_group_indices, "VRML compositor disabled")
#endif
