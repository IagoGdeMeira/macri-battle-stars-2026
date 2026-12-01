#ifndef trigger_context_h
#define trigger_context_h

#include "domain/value_objects/InputAction/InputAction.h"
#include "domain/value_objects/TriggerId/TriggerId.h"

#include <unordered_map>
#include <vector>

struct TriggerContext { std::unordered_map<InputAction, std::vector<TriggerId>> bindings; };

#endif // trigger_context_h
