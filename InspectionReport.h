#pragma once
#include <string>
using namespace std;

// Represents an inspection report prepared by a surveyor.
class InspectionReport {
private:
    int reportId;
    int relatedClaimId;
    string findingText;

public:
    InspectionReport();
    InspectionReport(int, int, string);

    void setInspectionReport(int, int, string);

    int getReportId();
    int getRelatedClaimId();
    string getFindingText();
};
