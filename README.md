# Redis Clone

A in-memory database (similar clone of Redis with custom querying) that acts as a server that takes in HTTP queries and sends back data to the frontend (React/TS frontend) with CORS support.

# Support

Will only support GET, PUT & DELETE for now.

It will also only support `PUT user:{id} {field} {string_value}` to start. This is useful so any user can have any field with value as the operator wants.

It also supports CORS headers for the frontend that will be running on another port (React runs on 5173).

# Examples

GET:

```
await fetch("http://localhost:8080/user/140/name");
```

PUT:

```
await fetch("http://localhost:8080/user/140/name", {
    method: "PUT",
    headers: {"Content-Type": "application/json"},
    body: JSON.stringify({value:"Rob"})
});
```

DELETE:

```
await fetch("http://localhost:8080/user/140/", {
    method: "DELETE"
});
```

or just field of user

```
await fetch("http://localhost:8080/user/140/name", {
    method: "DELETE"
});
```

# Testing

Using a test html/js running `python3 -m http.server 8000`.

# Future

In the future I would like the value of the field to be a: String, List, or Map. Started as String to get easy part created.

Need to parse OPTIONS request for CORS header, can make more dynamic.

Need to send JSON response back to frontend for viewing database.

Use Googles Abseil library to have better cache hits than unordered_map.
