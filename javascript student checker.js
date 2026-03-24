const readline = require("readline");

const rl = readline.createInterface({
    input: process.stdin,
    output: process.stdout
});

rl.question("Enter student name: ", function(name) {
    rl.question("Enter number of registered units: ", function(units) {

        units = parseInt(units);
        let status;

        if (units > 7) {
            status = "Overload - Approval Required";
        } else {
            status = "Registration Accepted";
        }

        console.log("\n--- Registration Summary ---");
        console.log("Student Name:", name);
        console.log("Units:", units);
        console.log("Status:", status);

        rl.close();
    });
});