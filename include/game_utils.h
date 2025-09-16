#pragma once

// Return true if specified interval (in sec) 
// has passed sincee last Update
bool EventTriggered(double& lastUpdateTime, double interval);
